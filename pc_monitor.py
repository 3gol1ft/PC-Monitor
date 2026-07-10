import psutil
import serial
import time

PORT = "COM5"   # <-- A MODIFIER : ton port (ex: "COM5" ou "/dev/ttyUSB0")
BAUD = 115200

def main():
    ser = serial.Serial(PORT, BAUD, timeout=1)
    time.sleep(2)

    while True:
        cpu = psutil.cpu_percent(interval=1)
        ram = psutil.virtual_memory().percent
        message = f"{cpu},{ram}\n"
        ser.write(message.encode())
        print(f"Envoye : CPU={cpu}%  RAM={ram}%")
        time.sleep(1)

if __name__ == "__main__":
    try:
        main()
    except KeyboardInterrupt:
        print("\nArret du script.")
