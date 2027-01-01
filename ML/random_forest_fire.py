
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

DATA_PATTERN = os.path.join(
    "data",
    "data_label_*.csv"
)

# ------------------------------------------------------------
# 7 ĐẶC TRƯNG ĐƯA VÀO RANDOM FOREST
# ------------------------------------------------------------

FEATURES = [
    "temp",
    "ror_temp",
    "smoke_adc",
    "smoke_ma5",
    "co",
    "co_ma5",
    "flame"
]

TARGET = "label"

GROUP_COLUMN = "experiment_id"

LABEL_IDS = [0, 1, 2, 3]

TARGET_NAMES = [
    "NORMAL",
    "FALSE_ALARM",
    "WARNING",
    "FIRE"
]

# ------------------------------------------------------------
# 8 CỘT GỐC ĐỌC TỪ CSV
# ------------------------------------------------------------

RAW_COLUMNS = [
    "timeline",
    "node_id",
    "temp",
    "smoke_adc",
    "co",
    "flame",
    "ror_temp",
    "label"
]

# ------------------------------------------------------------
# ÁNH XẠ NHÃN
# ------------------------------------------------------------

LABEL_MAP = {
    "0": 0,
    "NORMAL": 0,

    "1": 1,
    "FALSE_ALARM": 1,

    "2": 2,
    "WARNING": 2,
    "PRE_FIRE": 2,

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

    try:

        number = float(text)

        if number.is_integer():

            key = str(int(number))

            return LABEL_MAP.get(key, np.nan)

    except (ValueError, TypeError):

        pass

    return np.nan


# ============================================================
# 2. NẠP VÀ XỬ LÝ CÁC FILE CSV
# ============================================================

csv_files = sorted(
    glob.glob(DATA_PATTERN)
)

if not csv_files:

    raise FileNotFoundError(
        "Không tìm thấy file data_label_*.csv trong data/"
    )


df_list = []

skipped = []


for exp_idx, file_path in enumerate(csv_files):

    filename = os.path.basename(file_path)

    print("\n--------------------------------------")
    print("ĐANG ĐỌC:", filename)
    print("--------------------------------------")

    if os.path.getsize(file_path) == 0:

        skipped.append(
            (filename, "File rỗng")
        )

        continue

    try:

        # ----------------------------------------------------
        # 2.1. XÁC ĐỊNH CSV CÓ HEADER HAY KHÔNG
        # ----------------------------------------------------

        with open(
            file_path,
            "r",
            encoding="utf-8-sig",
            errors="ignore"
        ) as f:

            first_line = f.readline().strip().lower()

        has_header = (
            "timeline" in first_line
            and "temp" in first_line
            and "label" in first_line
        )

        # ----------------------------------------------------
        # 2.2. ĐỌC CSV
        # ----------------------------------------------------

        if has_header:

            temp_df = pd.read_csv(
                file_path,
                skipinitialspace=True,
                encoding="utf-8-sig"
            )

        else:

            temp_df = pd.read_csv(
                file_path,
                header=None,
                names=RAW_COLUMNS,
                engine="python",
                skipinitialspace=True,
                encoding="utf-8-sig"
            )

        # Chuẩn hóa tên cột
        temp_df.columns = [
            str(c).strip().lstrip("\ufeff")
            for c in temp_df.columns
        ]

        # ----------------------------------------------------
        # 2.3. KIỂM TRA 8 CỘT GỐC
        # ----------------------------------------------------

        missing = [
            col
            for col in RAW_COLUMNS
            if col not in temp_df.columns
        ]

        if missing:

            skipped.append(
                (
                    filename,
                    f"Thiếu cột bắt buộc: {missing}"
                )
            )

            continue

        # CHỈ GIỮ 8 CỘT GỐC
        # Bỏ toàn bộ cột khác nếu CSV có thêm dữ liệu.

        temp_df = temp_df[RAW_COLUMNS].copy()

        # ----------------------------------------------------
        # 2.4. CHUẨN HÓA NODE_ID
        # ----------------------------------------------------

        temp_df["node_id"] = (
            temp_df["node_id"]
            .astype("string")
            .str.strip()
        )

        temp_df["node_id"] = (
            temp_df["node_id"]
            .replace("", pd.NA)
        )

        # ----------------------------------------------------
        # 2.5. CHUYỂN CÁC CỘT SỐ SANG NUMERIC
        # ----------------------------------------------------

        numeric_cols = [
            "temp",
            "smoke_adc",
            "co",
            "flame",
            "ror_temp"
        ]

        for col in numeric_cols:

            temp_df[col] = pd.to_numeric(
                temp_df[col],
                errors="coerce"
            )

        # ----------------------------------------------------
        # 2.6. CHUẨN HÓA NHÃN
        # ----------------------------------------------------

        temp_df[TARGET] = (
            temp_df[TARGET]
            .apply(normalize_label)
        )

        # ----------------------------------------------------
        # 2.7. CHUYỂN TIMELINE SANG DATETIME
        # ----------------------------------------------------

        temp_df["timeline"] = pd.to_datetime(
            temp_df["timeline"],
            errors="coerce"
        )

        # ----------------------------------------------------
        # 2.8. LOẠI BẢN GHI KHÔNG HỢP LỆ
        # ----------------------------------------------------

        # ror_temp được phép thiếu từng mẫu.
        # SimpleImputer sẽ xử lý giá trị thiếu sau này.

        temp_df.dropna(
            subset=[
                "timeline",
                "node_id",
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
                (
                    filename,
                    "Không còn mẫu hợp lệ"
                )
            )

            continue

        temp_df[TARGET] = (
            temp_df[TARGET].astype(int)
        )

        # ----------------------------------------------------
        # 2.9. SẮP XẾP THEO THỜI GIAN
        # ----------------------------------------------------

        temp_df = (
            temp_df
            .sort_values(
                by="timeline",
                kind="stable"
            )
            .reset_index(drop=True)
        )

        # ----------------------------------------------------
        # 2.10. TẠO EXPERIMENT_ID
        # ----------------------------------------------------

        # Giả định mỗi file CSV là một experiment độc lập.
        # Không dùng timeline hoặc node_id làm feature.

        experiment_id = (
            f"EXP_{exp_idx:03d}_{filename}"
        )

        temp_df[GROUP_COLUMN] = experiment_id

        # ----------------------------------------------------
        # 2.11. TẠO SMOKE_MA5
        # ----------------------------------------------------

        # MA5 = trung bình 5 mẫu gần nhất:
        # 4 mẫu trước đó + mẫu hiện tại.
        #
        # Tính riêng cho từng node.
        # Không lấy dữ liệu tương lai.
        # Không trộn dữ liệu giữa các file.

        temp_df["smoke_ma5"] = (
            temp_df
            .groupby(
                "node_id",
                sort=False
            )["smoke_adc"]
            .transform(
                lambda s: s.rolling(
                    window=5,
                    min_periods=1
                ).mean()
            )
        )

        # ----------------------------------------------------
        # 2.12. TẠO CO_MA5
        # ----------------------------------------------------

        temp_df["co_ma5"] = (
            temp_df
            .groupby(
                "node_id",
                sort=False
            )["co"]
            .transform(
                lambda s: s.rolling(
                    window=5,
                    min_periods=1
                ).mean()
            )
        )

        # ----------------------------------------------------
        # 2.13. KIỂM TRA KẾT QUẢ TẠO ĐẶC TRƯNG
        # ----------------------------------------------------

        generated_features = [
            "smoke_ma5",
            "co_ma5"
        ]

        for col in generated_features:

            if temp_df[col].isna().all():

                raise ValueError(
                    f"Không tạo được đặc trưng {col}"
                )

        # ----------------------------------------------------
        # 2.14. CHỈ GIỮ CỘT CẦN THIẾT
        # ----------------------------------------------------

        final_columns = (
            RAW_COLUMNS
            + [
                "smoke_ma5",
                "co_ma5",
                GROUP_COLUMN
            ]
        )

        temp_df = temp_df[final_columns].copy()

        df_list.append(temp_df)

        print("[OK] Đọc thành công")

        print("Số mẫu:", len(temp_df))

        print("Node:", temp_df["node_id"].nunique())

        print("Experiment:", experiment_id)

        print(
            "SMOKE_MA5 range:",
            temp_df["smoke_ma5"].min(),
            "->",
            temp_df["smoke_ma5"].max()
        )

        print(
            "CO_MA5 range:",
            temp_df["co_ma5"].min(),
            "->",
            temp_df["co_ma5"].max()
        )

    except Exception as exc:

        skipped.append(
            (filename, str(exc))
        )


# ============================================================
# 3. THÔNG BÁO FILE BỊ BỎ QUA
# ============================================================

if skipped:

    print("\n======================================")
    print("CÁC FILE BỊ BỎ QUA")
    print("======================================")

    for filename, reason in skipped:

        print(
            f"- {filename}: {reason}"
        )


if not df_list:

    raise RuntimeError(
        "Không có CSV hợp lệ để huấn luyện!"
    )


# ============================================================
# 4. GỘP DATASET
# ============================================================

df = pd.concat(
    df_list,
    ignore_index=True
)

# Xuất dataset sau xử lý
df.to_csv(
    "full_dataset_pyrosense.csv",
    index=False
)

print("\n======================================")
print("DATASET INFORMATION")
print("======================================")

print("Tổng số mẫu:", len(df))

print(
    "Số experiment:",
    df[GROUP_COLUMN].nunique()
)

print(
    "Số node:",
    df["node_id"].nunique()
)

print("\nCác cột dataset:")

print(df.columns.tolist())


# ============================================================
# 5. KIỂM TRA DỮ LIỆU VÀ NHÃN
# ============================================================

df[TARGET] = df[TARGET].astype(int)

print("\nPhân bố nhãn:")

print(
    df[TARGET]
    .value_counts()
    .sort_index()
    .rename(
        index=dict(
            zip(
                LABEL_IDS,
                TARGET_NAMES
            )
        )
    )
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

    print(
        f"{name:<15}: {count} experiment"
    )


# ------------------------------------------------------------
# KIỂM TRA ĐỦ 4 LỚP
# ------------------------------------------------------------

present_labels = set(
    df[TARGET].unique()
)

if present_labels != set(LABEL_IDS):

    raise ValueError(
        f"Dataset không đủ 4 lớp. "
        f"Các lớp hiện có: {present_labels}. "
        f"Yêu cầu: {LABEL_IDS}"
    )


# ============================================================
# 6. XÂY DỰNG X, Y VÀ GROUPS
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
df[FEATURES] = (
    df[FEATURES]
    .replace(
        [np.inf, -np.inf],
        np.nan
    )
)

X = df[FEATURES].copy()

y = df[TARGET].copy()

groups = df[GROUP_COLUMN].copy()


print("\n======================================")
print("FEATURE INFORMATION")
print("======================================")

print("Số đặc trưng:", len(FEATURES))

for idx, feature in enumerate(
    FEATURES,
    start=1
):

    print(f"{idx}. {feature}")

print("\nSố giá trị thiếu:")

print(
    X.isna().sum()
)


# ============================================================
# 7. KIỂM TRA ĐIỀU KIỆN GROUP CROSS VALIDATION
# ============================================================

group_counts = (
    df.groupby(TARGET)[GROUP_COLUMN]
    .nunique()
)

print("\nSố experiment theo từng lớp:")

print(group_counts)

min_groups = int(
    group_counts.min()
)

print(
    "\nSố experiment ít nhất của một lớp:",
    min_groups
)

if min_groups < N_SPLITS:

    raise ValueError(
        f"Không đủ experiment độc lập để chạy "
        f"StratifiedGroupKFold {N_SPLITS}-fold. "
        f"Lớp ít experiment nhất chỉ có {min_groups}. "
        "Cần thu thêm experiment hoặc giảm số fold."
    )


# ============================================================
# 8. CHIA TRAIN / TEST THEO EXPERIMENT
# ============================================================

group_cv = StratifiedGroupKFold(
    n_splits=N_SPLITS,
    shuffle=True,
    random_state=RANDOM_STATE
)

splits = list(
    group_cv.split(
        X,
        y,
        groups
    )
)

if not (0 <= TEST_FOLD < len(splits)):

    raise ValueError(
        f"TEST_FOLD phải nằm trong khoảng "
        f"0 đến {len(splits) - 1}"
    )

train_idx, test_idx = splits[TEST_FOLD]


X_train = X.iloc[train_idx].copy()

X_test = X.iloc[test_idx].copy()

y_train = y.iloc[train_idx].copy()

y_test = y.iloc[test_idx].copy()

groups_train = groups.iloc[train_idx].copy()

groups_test = groups.iloc[test_idx].copy()


# ------------------------------------------------------------
# XÁC NHẬN KHÔNG TRÙNG EXPERIMENT
# ------------------------------------------------------------

assert set(
    groups_train
).isdisjoint(
    set(groups_test)
)


# Train phải có đủ 4 lớp để huấn luyện và xuất model.

if set(y_train.unique()) != set(LABEL_IDS):

    raise ValueError(
        "Train không chứa đủ 4 lớp. "
        "Hãy kiểm tra lại số experiment hoặc TEST_FOLD."
    )


print("\n======================================")
print("GROUP TRAIN / TEST SPLIT")
print("======================================")

print("Train samples:", len(X_train))

print("Test samples:", len(X_test))

print(
    "Train experiments:",
    groups_train.nunique()
)

print(
    "Test experiments:",
    groups_test.nunique()
)

print("\nTrain distribution:")

print(
    y_train.value_counts().sort_index()
)

print("\nTest distribution:")

print(
    y_test.value_counts().sort_index()
)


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
# 9. XÂY DỰNG RANDOM FOREST PIPELINE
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
# 10. GROUP CROSS VALIDATION TRÊN TRAIN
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
        "Không đủ experiment trong Train "
        "để thực hiện Group Cross Validation."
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

    oof_pred[val_idx] = (
        fold_model.predict(
            X_train.iloc[val_idx]
        )
    )

    print(
        f"[CV] Fold {fold}/{cv_splits} hoàn thành"
    )


if np.any(oof_pred == -1):

    raise RuntimeError(
        "Có mẫu Train chưa được dự đoán OOF!"
    )


# ============================================================
# 11. KẾT QUẢ GROUP CROSS VALIDATION
# ============================================================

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


print(
    f"Group CV Accuracy: {cv_accuracy * 100:.2f}%"
)

print(
    f"Group CV Macro F1: {cv_macro_f1 * 100:.2f}%"
)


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
# 12. HUẤN LUYỆN VÀ ĐÁNH GIÁ TEST ĐỘC LẬP
# ============================================================

final_model = build_model()

# Kiểm tra xem có đặc trưng nào bị thiếu hoàn toàn
# trong tập Train hay không.

for col in FEATURES:

    if X_train[col].notna().sum() == 0:

        raise ValueError(
            f"Đặc trưng {col} không có giá trị hợp lệ "
            "trong Train. Không thể tính median để impute."
        )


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


print(
    f"Test Accuracy: {test_accuracy * 100:.2f}%"
)

print(
    f"Test Macro F1: {test_macro_f1 * 100:.2f}%"
)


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
# 13. CONFUSION MATRIX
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
    "PyroSense Edge - Independent Group Test\n"
    f"Accuracy: {test_accuracy * 100:.2f}%"
)

plt.tight_layout()

plt.savefig(
    "confusion_matrix_group_test.png",
    dpi=300
)

plt.show()


# ============================================================
# 14. SO SÁNH GROUP CV VÀ TEST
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


print(
    comparison.to_string(index=False)
)


comparison.to_csv(
    "pyrosense_group_evaluation.csv",
    index=False
)


# ============================================================
# 15. FEATURE IMPORTANCE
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
    color="steelblue"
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
# 16. LƯU MÔ HÌNH PYTHON
# ============================================================

# Mô hình chỉ được fit bằng TRAIN.
# Không dùng TEST để huấn luyện lại.

joblib.dump(
    final_model,
    "random_forest_fire_group.pkl"
)


print(
    "\n[+] Saved: random_forest_fire_group.pkl"
)



# ============================================================
# 17. XUẤT RANDOM FOREST SANG C++ CHO ESP32
# FIX: SINH ĐẦY ĐỦ CẤU TRÚC HÀM VÀ CÁC DẤU NGOẶC {}
# ============================================================

def cpp_float(value):
    """Tạo float literal hợp lệ trong C++."""

    value = float(value)

    if not np.isfinite(value):
        raise ValueError(
            f"Float không hợp lệ: {value}"
        )

    text = f"{value:.9g}"

    if "." not in text and "e" not in text.lower():
        text += ".0"

    return text + "f"


def export_edge_rf_to_cpp(
    pipeline,
    feature_names,
    filename=(
        "../firmware/sensor-node/include/"
        "RandomForest_fire_model.h"
    )
):

    feature_names = list(feature_names)

    n_classes = len(LABEL_IDS)

    # --------------------------------------------------------
    # 17.1. TẠO THƯ MỤC LƯU FILE
    # --------------------------------------------------------

    os.makedirs(
        os.path.dirname(filename) or ".",
        exist_ok=True
    )

    # --------------------------------------------------------
    # 17.2. LẤY IMPUTER VÀ RANDOM FOREST
    # --------------------------------------------------------

    imputer = pipeline.named_steps["imputer"]

    rf_classifier = pipeline.named_steps["classifier"]

    medians = imputer.statistics_

    classes = [
        int(c)
        for c in rf_classifier.classes_
    ]

    # --------------------------------------------------------
    # 17.3. KIỂM TRA MÔ HÌNH
    # --------------------------------------------------------

    if len(feature_names) != len(medians):
        raise ValueError(
            "Số đặc trưng không khớp số median của Imputer."
        )

    if classes != LABEL_IDS:
        raise ValueError(
            f"Model phải có các lớp {LABEL_IDS}. "
            f"Hiện tại: {classes}"
        )

    if len(feature_names) != 7:
        raise ValueError(
            f"Yêu cầu 7 đặc trưng, nhận được "
            f"{len(feature_names)}."
        )

    if not np.all(np.isfinite(medians)):
        raise ValueError(
            "Imputer chứa median không hợp lệ."
        )

    if not rf_classifier.estimators_:
        raise ValueError(
            "Random Forest chưa có cây nào được huấn luyện."
        )

    # --------------------------------------------------------
    # 17.4. KHỞI TẠO FILE HEADER
    # --------------------------------------------------------

    lines = [
        "#ifndef RF_FIRE_MODEL_H",
        "#define RF_FIRE_MODEL_H",
        "",
        "#include <math.h>",
        "",
        "// ================================================",
        "// PyroSense Edge - Random Forest",
        "// Generated from scikit-learn Pipeline",
        "// ================================================",
        "",
        "// Feature order:",
        "// 0: temp",
        "// 1: ror_temp",
        "// 2: smoke_adc",
        "// 3: smoke_ma5",
        "// 4: co",
        "// 5: co_ma5",
        "// 6: flame",
        "",
        f"#define RF_NUM_TREES {len(rf_classifier.estimators_)}",
        f"#define RF_NUM_FEATURES {len(feature_names)}",
        f"#define RF_NUM_CLASSES {n_classes}",
        "",
    ]

    # ========================================================
    # 17.5. XUẤT IMPUTER
    # ========================================================

    lines.append("// ================================================")
    lines.append("// IMPUTER")
    lines.append("// ================================================")
    lines.append("")

    for i, feature in enumerate(feature_names):

        lines.append(
            f"static inline float impute_{feature}(float x) {{"
        )

        lines.append(
            f"    return isfinite(x) ? x : "
            f"{cpp_float(medians[i])};"
        )

        lines.append("}")
        lines.append("")

    # ========================================================
    # 17.6. XUẤT TỪNG CÂY RANDOM FOREST
    # ========================================================

    lines.append("// ================================================")
    lines.append("// RANDOM FOREST TREES")
    lines.append("// ================================================")
    lines.append("")

    tree_params = ", ".join(
        f"float {feature}"
        for feature in feature_names
    )

    for idx, estimator in enumerate(
        rf_classifier.estimators_
    ):

        tree_ = estimator.tree_

        # ----------------------------------------------------
        # KHAI BÁO HÀM CÂY
        # QUAN TRỌNG: PHẢI CÓ DẤU {
        # ----------------------------------------------------

        lines.append(
            f"static inline void predict_tree_{idx}"
            f"({tree_params}, float probs[{n_classes}]) {{"
        )

        # ----------------------------------------------------
        # HÀM ĐỆ QUY SINH CÁC NÚT CÂY
        # ----------------------------------------------------

        def recurse(node, depth):

            indent = "    " * depth

            feature_idx = tree_.feature[node]

            # ................................................
            # NÚT PHÂN NHÁNH
            # ................................................

            if feature_idx != _tree.TREE_UNDEFINED:

                feature_name = feature_names[feature_idx]

                threshold = tree_.threshold[node]

                # MỞ IF
                lines.append(
                    f"{indent}if ({feature_name} <= "
                    f"{cpp_float(threshold)}) {{"
                )

                # Nhánh trái
                recurse(
                    tree_.children_left[node],
                    depth + 1
                )

                # ELSE
                lines.append(
                    f"{indent}}} else {{"
                )

                # Nhánh phải
                recurse(
                    tree_.children_right[node],
                    depth + 1
                )

                # ĐÓNG IF
                lines.append(
                    f"{indent}}}"
                )

            # ................................................
            # NÚT LÁ
            # ................................................

            else:

                values = np.asarray(
                    tree_.value[node][0],
                    dtype=np.float64
                ).ravel()

                if len(values) != n_classes:
                    raise ValueError(
                        f"Tree {idx}: số giá trị tại leaf "
                        f"không khớp số lớp."
                    )

                total = float(np.sum(values))

                if total <= 0:
                    raise ValueError(
                        f"Tree {idx}: leaf không hợp lệ."
                    )

                # Cộng xác suất của từng lớp vào probs.
                for class_idx, class_id in enumerate(classes):

                    probability = (
                        float(values[class_idx]) / total
                    )

                    lines.append(
                        f"{indent}probs[{class_id}] += "
                        f"{cpp_float(probability)};"
                    )

        # Bắt đầu từ root node = 0
        recurse(0, 1)

        # ĐÓNG HÀM CÂY
        lines.append("}")
        lines.append("")

    # ========================================================
    # 17.7. HÀM DỰ ĐOÁN TỔNG HỢP
    # ========================================================

    lines.append("// ================================================")
    lines.append("// FINAL PREDICTION FUNCTION")
    lines.append("// ================================================")
    lines.append("")

    params = ", ".join(
        f"float {feature}"
        for feature in feature_names
    )

    # QUAN TRỌNG: PHẢI CÓ DẤU {
    lines.append(
        f"static inline int predictFireState({params}) {{"
    )

    lines.append("")

    # --------------------------------------------------------
    # IMPUTATION
    # --------------------------------------------------------

    lines.append("    // Replace invalid inputs using training medians")

    for feature in feature_names:

        lines.append(
            f"    {feature} = impute_{feature}({feature});"
        )

    lines.append("")

    # --------------------------------------------------------
    # KHỞI TẠO PROBABILITY
    # --------------------------------------------------------

    initial_probs = ", ".join(
        ["0.0f"] * n_classes
    )

    lines.append(
        f"    float probs[{n_classes}] = {{{initial_probs}}};"
    )

    lines.append("")

    # --------------------------------------------------------
    # GỌI TẤT CẢ CÁC CÂY
    # --------------------------------------------------------

    lines.append("    // Execute all decision trees")

    args = ", ".join(feature_names)

    for idx in range(len(rf_classifier.estimators_)):

        lines.append(
            f"    predict_tree_{idx}({args}, probs);"
        )

    lines.append("")

    # --------------------------------------------------------
    # CHỌN LỚP CÓ TỔNG XÁC SUẤT LỚN NHẤT
    # --------------------------------------------------------

    lines.append("    // Select class with maximum probability")

    lines.append("    int best_class = 0;")

    lines.append("")

    lines.append(
        "    for (int i = 1; i < RF_NUM_CLASSES; i++) {"
    )

    lines.append(
        "        if (probs[i] > probs[best_class]) {"
    )

    lines.append(
        "            best_class = i;"
    )

    lines.append("        }")

    lines.append("    }")

    lines.append("")

    # ĐÓNG HÀM VÒNG LẶP XONG MỚI RETURN
    lines.append("    return best_class;")

    # ĐÓNG HÀM predictFireState
    lines.append("}")

    lines.append("")

    # --------------------------------------------------------
    # 17.8. ĐÓNG HEADER GUARD
    # --------------------------------------------------------

    lines.append("#endif")
    lines.append("")

    # ========================================================
    # 17.9. GHI FILE C++
    # ========================================================

    with open(
        filename,
        "w",
        encoding="utf-8"
    ) as f:

        f.write(
            "\n".join(lines)
        )

    print("\n======================================")
    print("RANDOM FOREST C++ EXPORT COMPLETED")
    print("======================================")

    print("File:", os.path.abspath(filename))

    print(
        "Number of trees:",
        len(rf_classifier.estimators_)
    )

    print(
        "Number of features:",
        len(feature_names)
    )

    print(
        "Feature order:",
        feature_names
    )

    print(
        "Number of classes:",
        classes
    )

    print("\nC++ function:")
    print("predictFireState(...)")

    return os.path.abspath(filename)


# ============================================================
# 17.10. GỌI HÀM EXPORT
# ============================================================

export_edge_rf_to_cpp(
    final_model,
    FEATURES
)


# ============================================================
# 18. KẾT THÚC
# ============================================================

print("\n======================================")
print("PYROSENSE EDGE TRAINING COMPLETED")
print("======================================")


print(
    "Group CV Accuracy:",
    f"{cv_accuracy * 100:.2f}%"
)

print(
    "Independent Test:",
    f"{test_accuracy * 100:.2f}%"
)

print(
    "Independent F1:",
    f"{test_macro_f1 * 100:.2f}%"
)


print("\nGenerated files:")

print("- full_dataset_pyrosense.csv")

print("- confusion_matrix_group_test.png")

print("- feature_importance_group.png")

print("- pyrosense_group_evaluation.csv")

print("- random_forest_fire_group.pkl")

print("- RandomForest_fire_model.h")

print("\nFeature order for ESP32:")

for idx, feature in enumerate(
    FEATURES,
    start=1
):

    print(f"{idx}. {feature}")
