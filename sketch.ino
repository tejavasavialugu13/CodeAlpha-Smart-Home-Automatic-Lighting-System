const int PIR_PIN = 4;
const int LED_PIN = 6;
const int LDR_PIN = A0;

const int DARK_THRESHOLD = 100;

void setup() {
  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  Serial.begin(9600);

  digitalWrite(LED_PIN, LOW);

  Serial.println("Smart Home Lighting System Started");
}

void loop() {
  int motion = digitalRead(PIR_PIN);
  int lightLevel = analogRead(LDR_PIN);

  Serial.print("Light Level: ");
  Serial.print(lightLevel);

  Serial.print(" | Motion: ");
  Serial.println(motion);

  if (lightLevel < DARK_THRESHOLD && motion == HIGH) {
    digitalWrite(LED_PIN, HIGH);
    Serial.println("Dark room + Motion detected: LIGHT ON");
  }
  else {
    digitalWrite(LED_PIN, LOW);
    Serial.println("LIGHT OFF");
  }

  delay(500);
}
