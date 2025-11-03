const int LDR_PIN = A0;  // LDR connected to analog pin A0
const int led = 3;       // LED pin

void setup() {
  pinMode(LDR_PIN, INPUT);
  pinMode(led, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int val = analogRead(LDR_PIN);  // Read LDR
  Serial.println(val);

  if(val <= 300){
    digitalWrite(led, HIGH);  // LED ON
    delay(500);               // wait half a second
    digitalWrite(led, LOW);   // LED OFF
    delay(500);               // wait half a second
  } else {
    digitalWrite(led, LOW);   // LED OFF in light
  }
}
