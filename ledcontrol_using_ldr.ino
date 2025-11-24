// Define the analog pin for the LDR
const int ldrPin = A1;   // LDR sensor input pin
const int ledPin = 10;    // LED connected to PWM pin

void setup() {
  Serial.begin(9600);    // Initialize serial communication
  pinMode(ldrPin, INPUT);  // Set LDR pin as input
  pinMode(ledPin, OUTPUT); // Set LED pin as output
}

void loop() {
  // Read the analog value from the LDR
  int ldrValue = analogRead(ldrPin);

  // Convert the analog value to a percentage
  float lightPercentage = map(ldrValue, 1023, 0, 0, 100);

  // Calculate LED brightness (invert brightness based on light)
  int ledBrightness = map(lightPercentage, 0, 50, 255, 0);
  
  // Ensure LED turns off if light intensity is over 50%
  if (lightPercentage > 50) {
    ledBrightness = 0;
  }

  // Set LED brightness using PWM
  analogWrite(ledPin, ledBrightness);

  // Print values to the Serial Monitor
  Serial.print("Analog Value: ");
  Serial.print(ldrValue);
  Serial.print(" | Light Intensity: ");
  Serial.print(lightPercentage);
  Serial.print("% | LED Brightness: ");
  Serial.println(ledBrightness);

  delay(500); // Wait before reading again
}
