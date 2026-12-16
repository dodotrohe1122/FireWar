import serial
import json
import csv
from datetime import datetime

# ================= CẤU HÌNH =================
SERIAL_PORT = "COM3"      # Đổi thành cổng COM của Gateway trên máy bạn
BAUD_RATE = 115200
CURRENT_LABEL = 1    # 0: Normal | 1: False_Alarm | 2: Pre_Fire | 3: Fire
OUTPUT_FILE = f"data_label_{CURRENT_LABEL}_{datetime.now().strftime('%Y%m%d_%H%M%S')}.csv"
# ============================================

def main():
    ser = serial.Serial(SERIAL_PORT, BAUD_RATE, timeout=1)
    ser.reset_input_buffer()

    headers = [
        "timeline", "node_id", "temp", "smoke_adc", "co",
        "flame", "ror_temp", "ror_MQ2", "fri", "status", "label"
    ]

    with open(OUTPUT_FILE, mode="w", newline="", encoding="utf-8") as f:
        writer = csv.writer(f)
        writer.writerow(headers)
        print(f"[*] Đang ghi dữ liệu vào: {OUTPUT_FILE} (Nhấn Ctrl+C để dừng)\n")

        count = 0
        try:
            while True:
                line = ser.readline().decode("utf-8", errors="ignore").strip()
                if not line.startswith("[UART2] RX:"):
                    continue

                raw_json = line[len("[UART2] RX:"):].strip()
                try:
                    data = json.loads(raw_json)
                except json.JSONDecodeError:
                    continue

                sensors = data.get("sensors", {})
                analytics = data.get("analytics", {})

                timeline = datetime.now().strftime("%Y-%m-%d %H:%M:%S.%f")[:-3]
                row = [
                    timeline,
                    data.get("node_id", ""),
                    sensors.get("temp", ""),
                    sensors.get("smoke_adc", ""),
                    sensors.get("co", ""),
                    1 if sensors.get("flame") else 0,
                    analytics.get("ror_temp", ""),
                    analytics.get("ror_MQ2", ""),
                    analytics.get("fri", ""),
                    data.get("status", ""),
                    CURRENT_LABEL
                ]

                writer.writerow(row)
                f.flush()
                count += 1
                print(f"[{count}] {timeline} | T={row[2]} | Smoke={row[3]} | CO={row[4]} | Flame={row[5]} | ror_T={row[6]} | ror_MQ2={row[7]} | Label={CURRENT_LABEL}")

        except KeyboardInterrupt:
            print(f"\n[!] Hoàn tất! Đã lưu {count} dòng vào {OUTPUT_FILE}")
        finally:
            ser.close()

if __name__ == "__main__":
    main()
