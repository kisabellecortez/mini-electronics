
const int SERVO_PIN = 4;

const int PWM_FREQ = 50;
const int PWM_RESOLUTION = 14;

void setup() {
  Serial.begin(115200);

  if (ledcAttach(SERVO_PIN, PWM_FREQ, PWM_RESOLUTION)) {
    Serial.println("PWM initialized successfully!");
  } else {
    Serial.println("PWM initialization failed!");
  }
}

void moveServo(int angle) {
  angle = constrain(angle, 0, 180);

  int pulseWidth = map(angle, 0, 180, 500, 2400);

  uint32_t maxDuty = 1UL << PWM_RESOLUTION;

  uint32_t duty = (uint32_t)pulseWidth * maxDuty / 20000;

  ledcWrite(SERVO_PIN, duty);
}

void loop() {
  moveServo(0);
  delay(1000);

  moveServo(90);
  delay(1000);

  moveServo(180);
  delay(1000);
}
