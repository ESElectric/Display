int CS = A0;
int Dirt = 0;

void setup() {
      Serial.begin(9600);       // Initialize serial communication

}
void loop() {
  Dirt = analogRead(CS);
  Serial.print("Mositure: "); Serial.println(Dirt);
  delay(500);
}
