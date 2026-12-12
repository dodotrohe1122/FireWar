
import pandas as pd
import numpy as np
import joblib

import matplotlib.pyplot as plt
import seaborn as sns

from sklearn.ensemble import RandomForestClassifier
from sklearn.impute import SimpleImputer
from sklearn.pipeline import Pipeline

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

# ==========================================
# 1. LOAD DATASET
# ==========================================

DATA_PATH = "du_lieu_huan_luyen_bao_chay_som.csv"

df = pd.read_csv(DATA_PATH)

print("Kích thước dataset:", df.shape)
print("\nThông tin dữ liệu:")
print(df.info())

print("\nPhân bố nhãn:")
print(df["label"].value_counts())

# ==========================================
# 2. DATA PREPROCESSING
# ==========================================

FEATURES = [
    "temperature_c",
    "ror_temp_c_min",
    "smoke_obs_m",
    "ror_smoke_obs_m_min",
    "co_ppm",
    "ror_co_ppm_min"
]

TARGET = "label"

# Input features
X = df[FEATURES].copy()

# Target labels
y = df[TARGET].copy()

# Group theo experiment để tránh leakage
groups = df["experiment_id"]

# Kiểm tra dữ liệu
if X.isnull().any().any():
    print("\nPhát hiện dữ liệu thiếu.")

if not set(y.unique()).issubset(
    {"Binh_thuong", "Canh_bao", "Chay"}
):
    raise ValueError("Dataset có nhãn không hợp lệ.")

# ==========================================
# 3. BUILD RANDOM FOREST MODEL
# ==========================================

model = Pipeline([
    ("imputer", SimpleImputer(strategy="median")),

  ("classifier", RandomForestClassifier(
    n_estimators=1100,          # 1000 cây quyết định
    max_depth=None,             # Không giới hạn độ sâu
    min_samples_split=4,        # Cho phép phân nhánh từ 2 mẫu
    min_samples_leaf=2,         # Tối thiểu 1 mẫu tại nút lá
    max_features="sqrt",        # Căn bậc hai số đặc trưng
    criterion="gini",        # Tiêu chí Information Gain
    class_weight={
    "Binh_thuong": 0.752,
    "Canh_bao": 2.50,
    "Chay": 0.810
},    # Cân bằng trọng số các lớp
    bootstrap=True,             # Lấy mẫu Bootstrap
    random_state=42,
    n_jobs=-1,
    verbose=1
))
])

# ==========================================
# 4. CROSS VALIDATION
# ==========================================

cv = StratifiedGroupKFold(
    n_splits=5,
    shuffle=True,
    random_state=42
)

# Dự đoán trên các fold mà mẫu chưa được dùng
# để huấn luyện trong fold tương ứng.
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
# 5. EVALUATE MODEL
# ==========================================

accuracy = accuracy_score(y, y_pred)

macro_f1 = f1_score(
    y,
    y_pred,
    average="macro"
)

print("\n========== MODEL EVALUATION ==========")

print(f"Accuracy: {accuracy * 100:.2f}%")
print(f"Macro F1-score: {macro_f1 * 100:.2f}%")

print("\nClassification Report:")

print(classification_report(
    y,
    y_pred,
    labels=["Binh_thuong", "Canh_bao", "Chay"],
    target_names=["NORMAL", "WARNING", "FIRE"],
    zero_division=0
))

# ==========================================
# 6. CONFUSION MATRIX
# ==========================================

labels = ["Binh_thuong", "Canh_bao", "Chay"]

cm = confusion_matrix(
    y,
    y_pred,
    labels=labels
)

plt.figure(figsize=(7, 5))

sns.heatmap(
    cm,
    annot=True,
    fmt="d",
    cmap="Blues",
    xticklabels=["NORMAL", "WARNING", "FIRE"],
    yticklabels=["NORMAL", "WARNING", "FIRE"]
)

plt.xlabel("Predicted label")
plt.ylabel("Actual label")
plt.title("Random Forest - Confusion Matrix")

plt.tight_layout()
plt.savefig("confusion_matrix.png", dpi=300)
plt.show()

# ==========================================
# 7. TRAIN FINAL MODEL ON ALL DATA
# ==========================================

model.fit(X, y)

# Lưu mô hình
joblib.dump(model, "random_forest_fire.pkl")

print("\nĐã lưu mô hình: random_forest_fire.pkl")

# ==========================================
# 8. FEATURE IMPORTANCE
# ==========================================

rf = model.named_steps["classifier"]

importance = pd.DataFrame({
    "Feature": FEATURES,
    "Importance": rf.feature_importances_
})

importance = importance.sort_values(
    by="Importance",
    ascending=False
)

print("\n========== FEATURE IMPORTANCE ==========")
print(importance)

plt.figure(figsize=(9, 5))

sns.barplot(
    data=importance,
    x="Importance",
    y="Feature"
)

plt.title("Random Forest - Feature Importance")
plt.tight_layout()
plt.savefig("feature_importance.png", dpi=300)
plt.show()

print("\nHOAN THANH HUAN LUYEN RANDOM FOREST!")
