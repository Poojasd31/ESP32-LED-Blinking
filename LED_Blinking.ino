#define LED 2     // GPIO 2

void setup() 
{
  pinMode(LED, OUTPUT);   // Set LED pin as output
}

void loop()
{
  digitalWrite(LED, HIGH);   // LED ON
  delay(1000);                  // 1 second delay
  digitalWrite(LED, LOW);    // LED OFF
  delay(1000);                  // 1 second delay
}
