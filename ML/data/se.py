

import serial
import json
import csv
import time
import math
from datetime import datetime

# ================= CONFIGURATION =================

SERIAL_PORT = "COM4"
BAUD_RATE = 115200

CURRENT_LABEL = 2

OUTPUT_FILE = (
    f"data_label_{CURRENT_LABEL}_"
    f"{datetime.now().strftime('%Y%m%d_%H%M%S')}.csv"
)

HEADERS = [
    "timeline", "node_id", "temp", "smoke_adc", "co",
    "flame", "ror_temp", "ror_MQ2", "ror_MQ7", "label"
]

# ==================================================


def extract_json(line):
    """Extract JSON regardless of TX/RX debug prefix."""

    start = line.find("{")

    if start < 0:
        return None

    try:
        data, _ = json.JSONDecoder().raw_decode(line[start:])

        if isinstance(data, dict):
            return data

    except json.JSONDecodeError:
        pass

    return None


def valid_number(value):
    if isinstance(value, bool) or value is None:
        return False

    try:
        return math.isfinite(float(value))
    except (ValueError, TypeError):
        return False


def main():

    count = 0
    invalid = 0
    ignored = 0

    ser = None

    try:

        print("[INFO] Opening", SERIAL_PORT)

        ser = serial.Serial(
            SERIAL_PORT,
            BAUD_RATE,
            timeout=2
        )

        print("[OK] Connected!")

        # ESP32 may reset when Serial port opens.
        print("[INFO] Waiting for ESP32 startup...")
        time.sleep(3)

        print("[INFO] Starting data collection...\n")

        with open(
            OUTPUT_FILE,
            "w",
            newline="",
            encoding="utf-8"
        ) as f:

            writer = csv.writer(f)
            writer.writerow(HEADERS)

            while True:

                raw = ser.readline()

                if not raw:
                    continue

                line = raw.decode(
                    "utf-8",
                    errors="replace"
                ).strip()

                if not line:
                    continue

                data = extract_json(line)

                if data is None:
                    ignored += 1
                    continue

                sensors = data.get("sensors", {})
                analytics = data.get("analytics", {})

                if not isinstance(sensors, dict):
                    invalid += 1
                    continue

                if not isinstance(analytics, dict):
                    invalid += 1
                    continue

                required = [
                    sensors.get("temp"),
                    sensors.get("smoke_adc"),
                    sensors.get("co")
                ]

                if not all(valid_number(x) for x in required):
                    invalid += 1
                    continue

                flame_value = sensors.get("flame")

                if not isinstance(flame_value, bool):
                    invalid += 1
                    continue

                temp = float(sensors["temp"])
                smoke = float(sensors["smoke_adc"])
                co = float(sensors["co"])

                ror_temp = analytics.get("ror_temp")
                ror_mq2 = analytics.get("ror_MQ2")
                ror_mq7 = analytics.get("ror_MQ7")
                fri = analytics.get("fri")

                # Reject invalid analytics, preserve null as empty.
                if ror_temp is not None and not valid_number(ror_temp):
                    invalid += 1
                    continue

                if ror_mq2 is not None and not valid_number(ror_mq2):
                    invalid += 1
                    continue

                if fri is not None and not valid_number(fri):
                    invalid += 1
                    continue

                timeline = datetime.now().strftime(
                    "%Y-%m-%d %H:%M:%S.%f"
                )[:-3]

                row = [
                    timeline,
                    data.get("node_id", ""),
                    temp,
                    smoke,
                    co,
                    int(flame_value),
                    ror_temp if ror_temp is not None else "",
                    ror_mq2 if ror_mq2 is not None else "",
                    ror_mq7 if ror_mq7 is not None else "",
                    CURRENT_LABEL
                ]

                writer.writerow(row)
                f.flush()

                count += 1

                print(
                    f"[{count}] "
                    f"[{timeline}] "
                    f"T={temp:.4f} | "
                    f"Smoke={smoke:.0f} | "
                    f"CO={co:.0f} | "
                    f"Flame={int(flame_value)} | "
                    f"RoR_T={ror_temp} | "
                    f"RoR_MQ2={ror_mq2} | "
                    f"RoR_MQ7={ror_mq7} | "
                    f"Label={CURRENT_LABEL}"
                )

    except KeyboardInterrupt:
        print("\n[STOP] Collection stopped.")

    except serial.SerialException as e:
        print("[SERIAL ERROR]", e)

    finally:

        if ser is not None and ser.is_open:
            ser.close()

        print("\n========== COLLECTION REPORT ==========")
        print("Valid samples :", count)
        print("Invalid data  :", invalid)
        print("Ignored lines :", ignored)
        print("Output file   :", OUTPUT_FILE)
        print("=======================================")


if __name__ == "__main__":
    main()
