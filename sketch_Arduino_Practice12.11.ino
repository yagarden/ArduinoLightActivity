// Identify which pin controls the LED
const int ledPin = 6;

void setup() {
  //Set the pin controlling the LED to output
  pinMode(ledPin, OUTPUT);
}

void loop() {
  // Turn the LED on, and then wait a quarter second
  digitalWrite(ledPin, HIGH);
  delay(250); 

  // Turn the LED off, ad then wait a quarter of a second
  digitalWrite(ledPin, LOW);
  delay(250); 
}
