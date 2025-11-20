void setup() {
  pinMode(7, OUTPUT);       // Motor / pump control pin
  digitalWrite(7, LOW);     // Keep motor OFF initially
  Serial.begin(9600);       // Start serial monitor
}

void loop() {
  int moisture = analogRead(A1);   // Read soil moisture sensor value

  Serial.print("Moisture level: ");
  Serial.println(moisture);

  if (moisture > 500) {            // Correct variable name
    digitalWrite(7, LOW);          // Turn OFF motor
    Serial.println("Soil moist, motor OFF");
  } else {
    digitalWrite(7, HIGH);         // Turn ON motor
    Serial.println("Soil dry, motor ON");
  }

  delay(1000);                     
}
