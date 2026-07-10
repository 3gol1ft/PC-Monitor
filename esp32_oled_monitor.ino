#include <U8g2lib.h>
#include <Wire.h>

// Ecran SH1106 128x64 en I2C (SDA=21, SCL=22 par defaut sur ESP32)
U8G2_SH1106_128X64_NONAME_F_HW_I2C u8g2(U8G2_R0, U8X8_PIN_NONE);

String cpuValue = "--";
String ramValue = "--";

void setup() {
  Serial.begin(115200);
  u8g2.begin();
  u8g2.setFont(u8g2_font_ncenB10_tr);
}

void loop() {
  if (Serial.available()) {
    String data = Serial.readStringUntil('\n');
    int virgule = data.indexOf(',');
    if (virgule > 0) {
      cpuValue = data.substring(0, virgule);
      ramValue = data.substring(virgule + 1);
    }
  }

  u8g2.clearBuffer();
  u8g2.setCursor(0, 15);
  u8g2.print("PC MONITOR");
  u8g2.drawLine(0, 20, 128, 20);
  u8g2.setCursor(0, 40);
  u8g2.print("CPU: ");
  u8g2.print(cpuValue);
  u8g2.print(" %");
  u8g2.setCursor(0, 60);
  u8g2.print("RAM: ");
  u8g2.print(ramValue);
  u8g2.print(" %");
  u8g2.sendBuffer();

  delay(200);
}
