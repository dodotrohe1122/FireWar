
import joblib
import numpy as np

# Load model
model = joblib.load("random_forest_fire.pkl")

LABEL_MAP = {
    "Binh_thuong": "NORMAL",
    "Canh_bao": "WARNING",
    "Chay": "FIRE"
}

def predict_fire(
    temperature,
    ror_temperature,
    smoke,
    ror_smoke,
    co,
    ror_co
):

    sensor_data = [[
        temperature,
        ror_temperature,
        smoke,
        ror_smoke,
        co,
        ror_co
    ]]

    # Predict
    prediction = model.predict(sensor_data)[0]

    # Probability
    probabilities = model.predict_proba(sensor_data)[0]

    classes = model.classes_

    print("\n========== FIRE PREDICTION ==========")

    print("Temperature:", temperature)
    print("Smoke:", smoke)
    print("CO:", co)

    print("\nPrediction:", LABEL_MAP[prediction])

    print("\nProbability:")

    for label, probability in zip(classes, probabilities):
        print(
            f"{LABEL_MAP[label]}: "
            f"{probability * 100:.2f}%"
        )

    return LABEL_MAP[prediction]


# ==================================
# TEST SENSOR DATA
# ==================================

result = predict_fire(
    temperature=55.0,
    ror_temperature=8.5,
    smoke=0.75,
    ror_smoke=0.15,
    co=35.0,
    ror_co=5.0
)

print("\nFINAL STATUS:", result)
