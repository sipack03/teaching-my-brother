#include <Arduino.h>

const uint8_t MOSFET_PIN = D1;   // GPIO5

void setup()
{
    pinMode(MOSFET_PIN, OUTPUT);

    // ابتدا موتور خاموش باشد
    digitalWrite(MOSFET_PIN, LOW);
}

void loop()
{
    // روشن کردن موتور
    digitalWrite(MOSFET_PIN, HIGH);

    delay(10000);    // 10 ثانیه

    // خاموش کردن موتور
    digitalWrite(MOSFET_PIN, LOW);

    delay(10000);    // 10 ثانیه
}