import glob
import os
import pandas as pd
import numpy as np
import joblib

import matplotlib.pyplot as plt
import seaborn as sns

from sklearn.ensemble import RandomForestClassifier
from sklearn.impute import SimpleImputer
from sklearn.pipeline import Pipeline
from sklearn.tree import _tree

from sklearn.model_selection import (
    StratifiedGroupKFold,
    cross_val_predict
)

from sklearn.metrics import (
    classification_report,
    confusion_matrix,
    accuracy_score,
    f1_score
)

csv_files = sorted(glob.glob(os.path.join("data", "data_label_*.csv")))
if not csv_files:
    raise FileNotFoundError("Không tìm thấy file data_label_*.csv nào trong thư mục data/!")

df_list = []
for exp_idx, file_path in enumerate(csv_files):
    temp_df = pd.read_csv(file_path)
    temp_df["experiment_id"] = f"EXP_{exp_idx:02d}_{os.path.basename(file_path)}"
    
    # Tính bổ sung tốc độ biến thiên khí CO (ror_co) theo từng phiên đo (~5 giây)
    temp_df["ror_co"] = temp_df["co"].diff(periods=3).fillna(0.0) / 5.0
    
    df_list.append(temp_df)
    print(f"[+] Đã nạp {os.path.basename(file_path)}: {len(temp_df)} mẫu")

df = pd.concat(df_list, ignore_index=True)
df.to_csv("full_dataset_pyrosense.csv", index=False)
print(f"\n[*] Đã xuất file tổng hợp: full_dataset_pyrosense.csv | Kích thước: {df.shape}")


# ==========================================
# 2. TIỀN XỬ LÝ DỮ LIỆU (PREPROCESSING)
# ==========================================

FEATURES = [
    "temp",
    "ror_temp",
    "smoke_adc",
    "ror_MQ2",
    "co",
    "ror_co",
    "flame"
]

TARGET = "label"

# Đảm bảo kiểu dữ liệu số chuẩn xác
for col in FEATURES:
    df[col] = pd.to_numeric(df[col], errors="coerce")

df[TARGET] = pd.to_numeric(df[TARGET], errors="coerce").dropna().astype(int)
df = df.dropna(subset=[TARGET]).reset_index(drop=True)

X = df[FEATURES].copy()
y = df[TARGET].copy()
groups = df["experiment_id"]

LABEL_IDS = [0, 1, 2, 3]
TARGET_NAMES = ["NORMAL", "FALSE_ALARM", "PRE_FIRE", "FIRE"]

print("\n[*] Phân bố số mẫu theo từng nhãn:")
for lid, name in zip(LABEL_IDS, TARGET_NAMES):
    count = (y == lid).sum()
    print(f"    - Nhãn {lid} ({name:<11}): {count} mẫu")

if X.isnull().any().any():
    print("\n[!] Phát hiện giá trị thiếu (NaN) ở cảm biến -> Tự động xử lý bằng SimpleImputer (median).")

# ==========================================
# 3. XÂY DỰNG PIPELINE RANDOM FOREST
# ==========================================

model = Pipeline([
    ("imputer", SimpleImputer(strategy="median")),
    ("classifier", RandomForestClassifier(
        n_estimators=200,               # 200 cây quyết định cho độ ổn định cao
        max_depth=1000,                   # Giới hạn độ sâu hợp lý tránh học vẹt nhiễu
        min_samples_split=4,
        min_samples_leaf=2,
        max_features="sqrt",
        criterion="gini",
        class_weight="balanced",        # Tự động cân bằng trọng số giữa các lớp lệch mẫu
        bootstrap=True,
        random_state=42,
        n_jobs=-1
    ))
])

# ==========================================
# 4. ĐÁNH GIÁ CHÉO CHỐNG RÒ RỈ DỮ LIỆU (GROUP K-FOLD)
# ==========================================

# Tự động điều chỉnh số splits phù hợp với số lượng file thực nghiệm hiện có (tối đa 5)
n_unique_groups = groups.nunique()
n_splits = min(5, n_unique_groups)

cv = StratifiedGroupKFold(
    n_splits=n_splits,
    shuffle=True,
    random_state=42
)

y_pred = cross_val_predict(
    model,
    X,
    y,
    groups=groups,
    cv=cv,
    method="predict",
    n_jobs=-1
)

# ==========================================
# 5. BÁO CÁO ĐO KIỂM HIỆU NĂNG AI
# ==========================================

accuracy = accuracy_score(y, y_pred)
macro_f1 = f1_score(y, y_pred, average="macro", zero_division=0)

print("\n================ MODEL EVALUATION (STRATIFIED GROUP K-FOLD) ================")
print(f"Accuracy tổng thể : {accuracy * 100:.2f}%")
print(f"Macro F1-score    : {macro_f1 * 100:.2f}%\n")

print("Classification Report:")
print(classification_report(
    y,
    y_pred,
    labels=LABEL_IDS,
    target_names=TARGET_NAMES,
    digits=4,
    zero_division=0
))

# ==========================================
# 6. VẼ MA TRẬN NHẦM LẪN (CONFUSION MATRIX)
# ==========================================

labels = ["Binh_thuong", "Canh_bao", "Chay"]

cm = confusion_matrix(y, y_pred, labels=LABEL_IDS)

plt.figure(figsize=(7.5, 6))
sns.heatmap(
    cm,
    annot=True,
    fmt="d",
    cmap="Blues",
    xticklabels=TARGET_NAMES,
    yticklabels=TARGET_NAMES
)
plt.xlabel("Nhãn AI dự đoán (Predicted Label)")
plt.ylabel("Nhãn thực tế (Actual Label)")
plt.title(f"PyroSense Edge - Confusion Matrix (Acc: {accuracy * 100:.2f}%)")
plt.tight_layout()
plt.savefig("confusion_matrix.png", dpi=300)
plt.show()

# ==========================================
# 7. HUẤN LUYỆN MÔ HÌNH CHÍNH THỨC & LƯU FILE
# ==========================================

model.fit(X, y)
joblib.dump(model, "random_forest_fire.pkl")
print("\n[+] Đã lưu mô hình Python: random_forest_fire.pkl")

# ==========================================
# 8. PHÂN TÍCH ĐÓNG GÓP ĐẶC TRƯNG (FEATURE IMPORTANCE)
# ==========================================

rf = model.named_steps["classifier"]

importance = pd.DataFrame({
    "Feature": FEATURES,
    "Importance": rf.feature_importances_
}).sort_values(by="Importance", ascending=False)

print("\n================ FEATURE IMPORTANCE ================")
print(importance.to_string(index=False))

plt.figure(figsize=(9, 5))
sns.barplot(
    data=importance,
    x="Importance",
    y="Feature",
    palette="viridis",
    hue="Feature",
    legend=False
)
plt.title("PyroSense Edge - Mức độ quan trọng của từng đặc trưng cảm biến")
plt.xlabel("Độ quan trọng (Gini Importance)")
plt.ylabel("Đặc trưng đầu vào")
plt.tight_layout()
plt.savefig("feature_importance.png", dpi=300)
plt.show()

# ==========================================
# 9. XUẤT MÔ HÌNH EDGE AI SANG CODE C++ CHO ESP32
# ==========================================

def export_edge_rf_to_cpp(X_clean, y_clean, feature_names, filename="../firmware/sensor-node/include/rf_fire_model.h"):
    edge_rf = RandomForestClassifier(
        n_estimators=25,
        max_depth=7,
        min_samples_split=4,
        min_samples_leaf=2,
        class_weight="balanced",
        random_state=42
    )
    edge_rf.fit(X_clean, y_clean)

    os.makedirs(os.path.dirname(filename), exist_ok=True)

    lines = [
        "#ifndef RF_FIRE_MODEL_H",
        "#define RF_FIRE_MODEL_H",
        "",
        "// Auto-generated Edge AI Random Forest Model for PyroSense Edge (ESP32)",
        "// Classes: 0 = NORMAL | 1 = FALSE_ALARM | 2 = PRE_FIRE | 3 = FIRE",
        ""
    ]

    for idx, estimator in enumerate(edge_rf.estimators_):
        tree_ = estimator.tree_
        lines.append(
            "int predict_tree_" + str(idx) +
            "(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {"
        )

        def recurse(node, depth):
            indent = "  " * depth
            if tree_.feature[node] != _tree.TREE_UNDEFINED:
                fname = feature_names[tree_.feature[node]]
                thresh = tree_.threshold[node]
                lines.append(f"{indent}if ({fname} <= {thresh:.6f}f) " + "{")
                recurse(tree_.children_left[node], depth + 1)
                lines.append(f"{indent}" + "} else {")
                recurse(tree_.children_right[node], depth + 1)
                lines.append(f"{indent}" + "}")
            else:
                cls_id = int(np.argmax(tree_.value[node][0]))
                lines.append(f"{indent}return {cls_id}; // {TARGET_NAMES[cls_id]}")

        recurse(0, 1)
        lines.append("}")
        lines.append("")

    lines.append("int predictFireState(float temp, float ror_temp, float smoke_adc, float ror_MQ2, float co, float ror_co, float flame) {")
    lines.append("  int votes[4] = {0, 0, 0, 0};")
    for idx in range(len(edge_rf.estimators_)):
        lines.append(f"  votes[predict_tree_{idx}(temp, ror_temp, smoke_adc, ror_MQ2, co, ror_co, flame)]++;")
    lines.append("  int best_class = 0;")
    lines.append("  for (int i = 1; i < 4; i++) {")
    lines.append("    if (votes[i] > votes[best_class]) best_class = i;")
    lines.append("  }")
    lines.append("  return best_class;")
    lines.append("}")
    lines.append("")
    lines.append("#endif // RF_FIRE_MODEL_H")

    with open(filename, "w", encoding="utf-8") as f:
        f.write("\n".join(lines))
    print(f"[+] Đã xuất thành công file C++ chuẩn dấu ngoặc tại: {os.path.abspath(filename)}")

X_imputed = pd.DataFrame(
    model.named_steps["imputer"].transform(X),
    columns=FEATURES
)
export_edge_rf_to_cpp(X_imputed, y, FEATURES)
print("\nHOAN THANH!")

