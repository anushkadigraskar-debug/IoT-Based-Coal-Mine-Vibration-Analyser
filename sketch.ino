
#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <LiquidCrystal_I2C.h>
#include <math.h>

// Sensor and LCD
Adafruit_MPU6050 mpu;
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Output pins
#define RED_LED 19
#define GREEN_LED 18
#define BUZZER 25

// Vibration threshold (m/s^2)
const float VIBRATION_LIMIT = 2.0;

void setup() {
  Serial.begin(115200);

  Wire.begin(21, 22);

  pinMode(RED_LED, OUTPUT);
  pinMode(GREEN_LED, OUTPUT);
  pinMode(BUZZER, OUTPUT);

  digitalWrite(RED_LED, LOW);
  digitalWrite(GREEN_LED, LOW);
  digitalWrite(BUZZER, LOW);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Vibration");
  lcd.setCursor(0, 1);
  lcd.print("Analyser Starting");

  delay(2000);

  if (!mpu.begin()) {
    lcd.clear();
    lcd.print("MPU6050 Error!");
    Serial.println("MPU6050 not found!");
    while (1) {
      delay(10);
    }
  }

  lcd.clear();
  lcd.print("Sensor Ready");
  delay(1000);
}

void loop() {
  sensors_event_t accel, gyro, temp;
  mpu.getEvent(&accel, &gyro, &temp);

  // Calculate acceleration magnitude
  float magnitude = sqrt(
    accel.acceleration.x * accel.acceleration.x +
    accel.acceleration.y * accel.acceleration.y +
    accel.acceleration.z * accel.acceleration.z
  );

  // Estimate vibration relative to gravity
  float vibration = fabs(magnitude - 9.81);

  Serial.print("Vibration: ");
  Serial.print(vibration);
  Serial.println(" m/s^2");

  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Vib: ");
  lcd.print(vibration, 2);
  lcd.print(" m/s2");

  if (vibration > VIBRATION_LIMIT) {

    digitalWrite(RED_LED, HIGH);
    digitalWrite(GREEN_LED, LOW);
    tone(BUZZER, 2000);
    lcd.setCursor(0, 1);
    lcd.print("!! WARNING !!");

    Serial.println("ABNORMAL VIBRATION!");

  } else {

    digitalWrite(RED_LED, LOW);
    digitalWrite(GREEN_LED, HIGH);
   noTone(BUZZER);
    lcd.setCursor(0, 1);
    lcd.print("NORMAL CONDITION");

    Serial.println("Normal Vibration");
  }

  delay(500);
}
