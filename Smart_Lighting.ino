// Smart Automatic Lighting System
// Arduino UNO + LDR Sensor + LED

int ldrPin = A0;       // LDR sensor connected to A0
int ledPin = 2;        // LED connected to D2

int lightValue = 0;    // Stores sensor reading
int threshold = 600;   // Light detection threshold

void setup() {
  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);

  Serial.println("Smart Lighting System Started");
}

void loop() {

  // Read the LDR sensor value
  lightValue = analogRead(ldrPin);

  // Display sensor reading
  Serial.print("LDR Reading: ");
  Serial.println(lightValue);

  // Check whether the environment is dark
  if (lightValue > threshold) {

    digitalWrite(ledPin, HIGH);
    Serial.println("Dark Environment - LED ON");

  }
  else {

    digitalWrite(ledPin, LOW);
    Serial.println("Bright Environment - LED OFF");

  }

  delay(500);
}
