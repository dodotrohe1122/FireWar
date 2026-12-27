
import glob
import os
import warnings
import numpy as np
import pandas as pd
import joblib
import matplotlib.pyplot as plt
import seaborn as sns

from sklearn.base import clone
from sklearn.ensemble import RandomForestClassifier
from sklearn.impute import SimpleImputer
from sklearn.pipeline import Pipeline

from sklearn.model_selection import StratifiedGroupKFold

from sklearn.metrics import (
    classification_report,
    confusion_matrix,
    accuracy_score,
    f1_score
)

from sklearn.tree import _tree


# ============================================================
# 0. CẤU HÌNH PYROSENSE EDGE
# ============================================================

RANDOM_STATE = 42
N_SPLITS = 3
TEST_FOLD = 0

DATA_PATTERN = os.path.join("data", "data_label_*.csv")

FEATURES = [
    "temp",
    "ror_temp",
    "smoke_adc",
    "smoke_ma5",
    "ror_MQ2",
    "co",
    "co_ma5",
    "ror_MQ7",
    "flame"
]

TARGET = "label"
GROUP_COLUMN = "experiment_id"

LABEL_IDS = [0, 1, 2, 3]

TARGET_NAMES = [
    "NORMAL",
    "FALSE_ALARM",
    "PRE_FIRE",
    "FIRE"
]

RAW_COLUMNS = [
    "timeline",
    "node_id",
    "temp",
    "smoke_adc",
    "co",
    "flame",
    "ror_temp",
    "ror_MQ2",
    "ror_MQ7",
    "status",
    "label"
]

LABEL_MAP = {
    "0": 0,
    "NORMAL": 0,
    "1": 1,
    "FALSE_ALARM": 1,
    "2": 2,
    "PRE_FIRE": 2,
    "WARNING": 2,
    "3": 3,
    "FIRE": 3
}


# ============================================================
# 1. HÀM CHUẨN HÓA NHÃN
# ============================================================

def normalize_label(value):

    if pd.isna(value):
        return np.nan

    text = str(value).strip().upper()

    if text in LABEL_MAP:
        return LABEL_MAP[text]

    # Hỗ trợ nhãn dạng 0.0, 1.0, 2.0, 3.0
    try:
        number = float(text)

        if number.is_integer():
            key = str(int(number))
            return LABEL_MAP.get(key, np.nan)

    except (ValueError, TypeError):
        pass

    return np.nan


# ============================================================
# 2. NẠP VÀ TỔNG HỢP CSV
# ============================================================

csv_files = sorted(glob.glob(DATA_PATTERN))

if not csv_files:
    raise FileNotFoundError(
        "Không tìm thấy file data_label_*.csv trong data/"
    )

df_list = []
skipped = []

for exp_idx, file_path in enumerate(csv_files):

    filename = os.path.basename(file_path)

    if os.path.getsize(file_path) == 0:
        skipped.append((filename, "File rỗng"))
        continue

    try:

        with open(
            file_path,
            "r",
            encoding="utf-8",
            errors="ignore"
        ) as f:
            first_line = f.readline().strip()

        has_header = (
            "temp" in first_line.lower()
            and "label" in first_line.lower()
        )

        if has_header:

            temp_df = pd.read_csv(
                file_path,
                skipinitialspace=True
            )

        else:

            temp_df = pd.read_csv(
                file_path,
                header=None,
                names=RAW_COLUMNS,
                engine="python",
                skipinitialspace=True
            )

        temp_df.columns = [
            str(c).strip() for c in temp_df.columns
        ]

        # Tương thích tên cột cũ
        if (
            "ror_MQ7" not in temp_df.columns
            and "ror_co" in temp_df.columns
        ):
            temp_df.rename(
                columns={"ror_co": "ror_MQ7"},
                inplace=True
            )

        # Kiểm tra các cột bắt buộc
        required = [
            "timeline",
            "temp",
            "smoke_adc",
            "co",
            "flame",
            "label"
        ]

        missing = [
            col for col in required
            if col not in temp_df.columns
        ]

        if missing:
            skipped.append(
                (filename, f"Thiếu cột: {missing}")
            )
            continue

        # Không tự tạo RoR = 0 nếu thiếu dữ liệu
        for col in [
            "ror_temp",
            "ror_MQ2",
            "ror_MQ7"
        ]:
            if col not in temp_df.columns:
                temp_df[col] = np.nan

        # Chuyển kiểu dữ liệu
        numeric_cols = [
            "temp",
            "smoke_adc",
            "co",
            "flame",
            "ror_temp",
            "ror_MQ2",
            "ror_MQ7"
        ]

        for col in numeric_cols:

            temp_df[col] = pd.to_numeric(
                temp_df[col],
                errors="coerce"
            )

        # Chuẩn hóa label
        temp_df[TARGET] = temp_df[TARGET].apply(
            normalize_label
        )

        # Chuyển timestamp
        temp_df["timeline"] = pd.to_datetime(
            temp_df["timeline"],
            errors="coerce"
        )

        # Loại bản ghi thiếu dữ liệu thiết yếu
        temp_df.dropna(
            subset=[
                "timeline",
                "temp",
                "smoke_adc",
                "co",
                "flame",
                TARGET
            ],
            inplace=True
        )

        if temp_df.empty:
            skipped.append(
                (filename, "Không còn mẫu hợp lệ")
            )
            continue

        # Sắp xếp theo thời gian trước khi tính MA
        temp_df = temp_df.sort_values(
            "timeline"
        ).reset_index(drop=True)

        # Mỗi file là một experiment độc lập
        temp_df[GROUP_COLUMN] = (
            f"EXP_{exp_idx:03d}_{filename}"
        )

        # Rolling chỉ sử dụng hiện tại và quá khứ
        temp_df["smoke_ma5"] = (
            temp_df["smoke_adc"]
            .rolling(
                window=5,
                min_periods=1
            )
            .mean()
        )

        temp_df["co_ma5"] = (
            temp_df["co"]
            .rolling(
                window=5,
                min_periods=1
            )
            .mean()
        )

        df_list.append(temp_df)

        print(
            f"[OK] {filename}: "
            f"{len(temp_df)} mẫu"
        )

    except Exception as exc:

        skipped.append(
            (filename, str(exc))
        )


if skipped:

    print("\n[!] Các file bị bỏ qua:")

    for filename, reason in skipped:
        print(f" - {filename}: {reason}")


if not df_list:
    raise RuntimeError(
        "Không có CSV hợp lệ để huấn luyện!"
    )


df = pd.concat(
    df_list,
    ignore_index=True
)

df.to_csv(
    "full_dataset_pyrosense.csv",
    index=False
)

print("\n======================================")
print("DATASET INFORMATION")
print("======================================")

print("Tổng số mẫu:", len(df))
print("Số experiment:", df[GROUP_COLUMN].nunique())


# ============================================================
# 3. KIỂM TRA DỮ LIỆU VÀ NHÃN
# ============================================================

df[TARGET] = df[TARGET].astype(int)

print("\nPhân bố nhãn:")

print(
    df[TARGET]
    .value_counts()
    .sort_index()
    .rename(index=dict(zip(LABEL_IDS, TARGET_NAMES)))
)

print("\nSố experiment chứa từng lớp:")

for label_id, name in zip(
    LABEL_IDS,
    TARGET_NAMES
):

    count = df.loc[
        df[TARGET] == label_id,
        GROUP_COLUMN
    ].nunique()

    print(f"{name:<15}: {count} experiment")


# Kiểm tra nhãn có đủ 4 lớp
present_labels = set(df[TARGET].unique())

if present_labels != set(LABEL_IDS):

    raise ValueError(
        f"Dataset không đủ 4 lớp. "
        f"Các lớp hiện có: {present_labels}"
    )


# ============================================================
# 4. XÂY DỰNG X, y, GROUPS
# ============================================================

for col in FEATURES:

    if col not in df.columns:

        raise KeyError(
            f"Thiếu đặc trưng: {col}"
        )

    df[col] = pd.to_numeric(
        df[col],
        errors="coerce"
    )

# Chuyển +/- infinity thành NaN
df[FEATURES] = df[FEATURES].replace(
    [np.inf, -np.inf],
    np.nan
)

X = df[FEATURES].copy()

y = df[TARGET].copy()

groups = df[GROUP_COLUMN].copy()


# ============================================================
# 5. KIỂM TRA ĐIỀU KIỆN GROUP CROSS VALIDATION
# ============================================================

group_counts = (
    df.groupby(TARGET)[GROUP_COLUMN]
    .nunique()
)

min_groups = int(group_counts.min())

print("\nSố experiment ít nhất của một lớp:", min_groups)

if min_groups < N_SPLITS:

    raise ValueError(
        f"Không đủ experiment độc lập để chạy "
        f"StratifiedGroupKFold {N_SPLITS}-fold. "
        f"Lớp ít experiment nhất chỉ có {min_groups}. "
        "Cần thu thập thêm phiên thử nghiệm hoặc giảm số fold."
    )


# ============================================================
# 6. CHIA TRAIN / TEST THEO EXPERIMENT
# ============================================================

group_cv = StratifiedGroupKFold(
    n_splits=N_SPLITS,
    shuffle=True,
    random_state=RANDOM_STATE
)

splits = list(
    group_cv.split(X, y, groups)
)

train_idx, test_idx = splits[TEST_FOLD]

X_train = X.iloc[train_idx].copy()
X_test = X.iloc[test_idx].copy()

y_train = y.iloc[train_idx].copy()
y_test = y.iloc[test_idx].copy()

groups_train = groups.iloc[train_idx].copy()
groups_test = groups.iloc[test_idx].copy()


# Xác nhận không trùng experiment
assert set(groups_train).isdisjoint(
    set(groups_test)
)

print("\n======================================")
print("GROUP TRAIN / TEST SPLIT")
print("======================================")

print("Train samples:", len(X_train))
print("Test samples :", len(X_test))

print("Train experiments:", groups_train.nunique())
print("Test experiments :", groups_test.nunique())

print("\nTrain distribution:")
print(y_train.value_counts().sort_index())

print("\nTest distribution:")
print(y_test.value_counts().sort_index())

for label_id, name in zip(
    LABEL_IDS,
    TARGET_NAMES
):

    if not (y_test == label_id).any():

        warnings.warn(
            f"Test không có lớp {name}. "
            "Không thể đánh giá Recall lớp này."
        )


# ============================================================
# 7. XÂY DỰNG RANDOM FOREST PIPELINE
# ============================================================

def build_model():

    return Pipeline([

        (
            "imputer",
            SimpleImputer(
                strategy="median"
            )
        ),

        (
            "classifier",
            RandomForestClassifier(

                n_estimators=200,

                max_depth=8,

                min_samples_split=4,

                min_samples_leaf=5,

                max_features="sqrt",

                criterion="gini",

                class_weight="balanced",

                bootstrap=True,

                random_state=RANDOM_STATE,

                n_jobs=-1
            )
        )

    ])


model = build_model()


# ============================================================
# 8. GROUP CROSS VALIDATION TRÊN TRAIN
# ============================================================

train_group_counts = (
    pd.DataFrame({
        "label": y_train,
        "group": groups_train
    })
    .drop_duplicates()
    .groupby("label")["group"]
    .nunique()
)

cv_splits = min(
    N_SPLITS,
    int(train_group_counts.min())
)

if cv_splits < 2:

    raise ValueError(
        "Không đủ experiment trong Train để thực hiện Group CV."
    )

train_cv = StratifiedGroupKFold(
    n_splits=cv_splits,
    shuffle=True,
    random_state=RANDOM_STATE
)

oof_pred = np.full(
    len(X_train),
    -1,
    dtype=int
)

for fold, (tr_idx, val_idx) in enumerate(
    train_cv.split(
        X_train,
        y_train,
        groups_train
    ),
    start=1
):

    fold_model = clone(model)

    fold_model.fit(
        X_train.iloc[tr_idx],
        y_train.iloc[tr_idx]
    )

    oof_pred[val_idx] = fold_model.predict(
        X_train.iloc[val_idx]
    )

    print(
        f"[CV] Fold {fold}/{cv_splits} hoàn thành"
    )


if np.any(oof_pred == -1):

    raise RuntimeError(
        "Có mẫu Train chưa được dự đoán OOF!"
    )


print("\n======================================")
print("GROUP CROSS VALIDATION RESULTS")
print("======================================")

cv_accuracy = accuracy_score(
    y_train,
    oof_pred
)

cv_macro_f1 = f1_score(
    y_train,
    oof_pred,
    average="macro",
    zero_division=0
)

print(f"Group CV Accuracy : {cv_accuracy * 100:.2f}%")
print(f"Group CV Macro F1 : {cv_macro_f1 * 100:.2f}%")

print("\nGroup CV Classification Report:")

print(
    classification_report(
        y_train,
        oof_pred,
        labels=LABEL_IDS,
        target_names=TARGET_NAMES,
        digits=4,
        zero_division=0
    )
)


# ============================================================
# 9. HUẤN LUYỆN VÀ ĐÁNH GIÁ TEST ĐỘC LẬP
# ============================================================

final_model = build_model()

final_model.fit(
    X_train,
    y_train
)

y_test_pred = final_model.predict(
    X_test
)

test_accuracy = accuracy_score(
    y_test,
    y_test_pred
)

test_macro_f1 = f1_score(
    y_test,
    y_test_pred,
    average="macro",
    zero_division=0
)

print("\n======================================")
print("INDEPENDENT GROUP TEST RESULTS")
print("======================================")

print(f"Test Accuracy : {test_accuracy * 100:.2f}%")
print(f"Test Macro F1 : {test_macro_f1 * 100:.2f}%")

print("\nTest Classification Report:")

print(
    classification_report(
        y_test,
        y_test_pred,
        labels=LABEL_IDS,
        target_names=TARGET_NAMES,
        digits=4,
        zero_division=0
    )
)


# ============================================================
# 10. CONFUSION MATRIX - TEST ĐỘC LẬP
# ============================================================

cm = confusion_matrix(
    y_test,
    y_test_pred,
    labels=LABEL_IDS
)

plt.figure(figsize=(8, 6))

sns.heatmap(
    cm,
    annot=True,
    fmt="d",
    cmap="Blues",
    xticklabels=TARGET_NAMES,
    yticklabels=TARGET_NAMES
)

plt.xlabel("Predicted Label")
plt.ylabel("Actual Label")

plt.title(
    f"PyroSense Edge - Independent Group Test "
    f"(Acc: {test_accuracy * 100:.2f}%)"
)

plt.tight_layout()

plt.savefig(
    "confusion_matrix_group_test.png",
    dpi=300
)

plt.show()


# ============================================================
# 11. SO SÁNH GROUP CV VÀ TEST
# ============================================================

comparison = pd.DataFrame({

    "Metric": [
        "Accuracy",
        "Macro F1"
    ],

    "Group CV": [
        cv_accuracy * 100,
        cv_macro_f1 * 100
    ],

    "Independent Test": [
        test_accuracy * 100,
        test_macro_f1 * 100
    ]

})

print("\n======================================")
print("PERFORMANCE COMPARISON")
print("======================================")

print(comparison.to_string(index=False))

comparison.to_csv(
    "pyrosense_group_evaluation.csv",
    index=False
)


# ============================================================
# 12. FEATURE IMPORTANCE
# ============================================================

rf = final_model.named_steps["classifier"]

importance = pd.DataFrame({

    "Feature": FEATURES,

    "Importance": rf.feature_importances_

}).sort_values(
    by="Importance",
    ascending=False
)

print("\n======================================")
print("FEATURE IMPORTANCE")
print("======================================")

print(
    importance.to_string(index=False)
)

plt.figure(figsize=(9, 6))

sns.barplot(
    data=importance,
    x="Importance",
    y="Feature",
    hue="Feature",
    palette="viridis",
    legend=False
)

plt.title(
    "PyroSense Edge - Feature Importance"
)

plt.xlabel("Gini Importance")
plt.ylabel("Sensor Features")

plt.tight_layout()

plt.savefig(
    "feature_importance_group.png",
    dpi=300
)

plt.show()


# ============================================================
# 13. LƯU MÔ HÌNH PYTHON
# ============================================================

# Lưu đúng mô hình chỉ được fit bằng TRAIN.
# Không fit lại trên TEST trước khi lưu.

joblib.dump(
    final_model,
    "random_forest_fire_group.pkl"
)

print(
    "\n[+] Saved: random_forest_fire_group.pkl"
)


# ============================================================
# 14. XUẤT RANDOM FOREST SANG C++ CHO ESP32
# ============================================================

def cpp_float(value):
    """Sinh float literal hợp lệ trong C++."""
    value = float(value)

    if not np.isfinite(value):
        raise ValueError(f"Float không hợp lệ: {value}")

    text = f"{value:.9g}"

    # C++ cần phần thập phân nếu literal đang là số nguyên.
    if "." not in text and "e" not in text.lower():
        text += ".0"

    return text + "f"


def export_edge_rf_to_cpp(
    pipeline,
    feature_names,
    filename="../firmware/sensor-node/include/RandomForest_fire_model.h"
):
    feature_names = list(feature_names)

    os.makedirs(
        os.path.dirname(filename) or ".",
        exist_ok=True
    )

    imputer = pipeline.named_steps["imputer"]
    rf_classifier = pipeline.named_steps["classifier"]

    medians = imputer.statistics_
    classes = [int(c) for c in rf_classifier.classes_]

    # Kiểm tra thứ tự đặc trưng
    if len(feature_names) != len(medians):
        raise ValueError(
            "Số FEATURES không khớp số median của Imputer."
        )

    if classes != LABEL_IDS:
        raise ValueError(
            f"Model phải có 4 lớp theo thứ tự {LABEL_IDS}. "
            f"Hiện tại: {classes}"
        )

    if len(feature_names) != 9:
        raise ValueError(
            f"PyroSense hiện yêu cầu 9 đặc trưng, "
            f"nhưng nhận được {len(feature_names)}."
        )

    lines = [
        "#ifndef RF_FIRE_MODEL_H",
        "#define RF_FIRE_MODEL_H",
        "",
        "#include <math.h>",
        "",
        "// PyroSense Edge Random Forest",
        "// Generated from scikit-learn Pipeline",
        "// Feature order:"
        "// temp, ror_temp, smoke_adc, smoke_ma5, ror_MQ2,"
        "// co, co_ma5, ror_MQ7, flame",
        "",
    ]

    # --------------------------------------------------------
    # 1. Imputer
    # --------------------------------------------------------

    for i, feature in enumerate(feature_names):

        lines.append(
            f"static inline float impute_{feature}(float x) {{"
        )

        lines.append(
            f"    return isfinite(x) ? x : {cpp_float(medians[i])};"
        )

        lines.append("}")
        lines.append("")

    # --------------------------------------------------------
    # 2. Xuất từng cây Random Forest
    # --------------------------------------------------------

    for idx, estimator in enumerate(rf_classifier.estimators_):

        tree_ = estimator.tree_

        tree_params = ", ".join(
            f"float {feature}" for feature in feature_names
        )

        lines.append(
            f"static inline void predict_tree_{idx}"
            f"({tree_params}, float probs[4]) {{"
        )

        def recurse(node, depth):

            indent = "    " * depth

            feature_idx = tree_.feature[node]

            # Nút phân nhánh
            if feature_idx != _tree.TREE_UNDEFINED:

                fname = feature_names[feature_idx]
                threshold = tree_.threshold[node]

                lines.append(
                    f"{indent}if ({fname} <= "
                    f"{cpp_float(threshold)}) {{"
                )

                recurse(
                    tree_.children_left[node],
                    depth + 1
                )

                lines.append(
                    f"{indent}}} else {{"
                )

                recurse(
                    tree_.children_right[node],
                    depth + 1
                )

                lines.append(
                    f"{indent}}}"
                )

            # Nút lá
            else:

                values = tree_.value[node][0]

                total = float(np.sum(values))

                if total <= 0:
                    raise ValueError(
                        f"Tree {idx}: leaf không hợp lệ."
                    )

                for class_idx, class_id in enumerate(classes):

                    probability = (
                        float(values[class_idx]) / total
                    )

                    lines.append(
                        f"{indent}probs[{class_id}] += "
                        f"{cpp_float(probability)};"
                    )

        recurse(0, 1)

        lines.append("}")
        lines.append("")

    # --------------------------------------------------------
    # 3. Hàm dự đoán tổng hợp
    # --------------------------------------------------------

    params = ", ".join(
        f"float {feature}" for feature in feature_names
    )

    lines.append(
        f"static inline int predictFireState({params}) {{"
    )

    # Imputation
    for feature in feature_names:

        lines.append(
            f"    {feature} = impute_{feature}({feature});"
        )

    lines.append("")

    lines.append(
        "    float probs[4] = {0.0f, 0.0f, 0.0f, 0.0f};"
    )

    lines.append("")

    # Gọi tất cả các cây
    args = ", ".join(feature_names)

    for idx in range(len(rf_classifier.estimators_)):

        lines.append(
            f"    predict_tree_{idx}({args}, probs);"
        )

    lines.append("")

    # Chọn lớp có tổng xác suất lớn nhất
    lines.append("    int best_class = 0;")
    lines.append("")

    lines.append("    for (int i = 1; i < 4; i++) {")

    lines.append(
        "        if (probs[i] > probs[best_class]) {"
    )

    lines.append(
        "            best_class = i;"
    )

    lines.append("        }")
    lines.append("    }")

    lines.append("")
    lines.append("    return best_class;")
    lines.append("}")
    lines.append("")
    lines.append("#endif")

    # --------------------------------------------------------
    # 4. Ghi file
    # --------------------------------------------------------

    with open(
        filename,
        "w",
        encoding="utf-8"
    ) as f:

        f.write("\n".join(lines))

    print("\n[+] C++ model exported:")
    print(os.path.abspath(filename))

    print("[+] Number of trees:", len(rf_classifier.estimators_))
    print("[+] Number of features:", len(feature_names))
    print("[+] Feature order:", feature_names)
    print("[+] Classes:", classes)


export_edge_rf_to_cpp(
    final_model,
    FEATURES
)

# ============================================================
# 15. KẾT THÚC
# ============================================================

print("\n======================================")
print("PYROSENSE EDGE TRAINING COMPLETED")
print("======================================")

print("Group CV Accuracy :", f"{cv_accuracy * 100:.2f}%")
print("Independent Test  :", f"{test_accuracy * 100:.2f}%")
print("Independent F1    :", f"{test_macro_f1 * 100:.2f}%")

print("\nGenerated files:")
print("- full_dataset_pyrosense.csv")
print("- confusion_matrix_group_test.png")
print("- feature_importance_group.png")
print("- pyrosense_group_evaluation.csv")
print("- random_forest_fire_group.pkl")
print("- RandomForest_fire_model.h")
