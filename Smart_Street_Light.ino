int ldr = 7;      // LDR connected to A0
int ldr_led = 13;  // LDR status LED
int ir = 2;        // IR sensor output
int ir_led = 12;   // IR LED

void setup() {
  Serial.begin(9600);
  pinMode(ldr_led, OUTPUT);
  pinMode(ir_led, OUTPUT);
  pinMode(ir, INPUT);
}

void loop() {
  int ldrvalue = digitalRead(ldr); // 0–1023
  int irvalue = digitalRead(ir);  // 0 or 1
  // Night time (dark)
  if (ldrvalue ==0) {
    digitalWrite(ldr_led, HIGH); // turn ON LDR LED (night indicator)
    if (irvalue == 0) {
      digitalWrite(ir_led, HIGH); // turn ON IR LED
      Serial.println("It's Night Time and Vehicle Detected!");
    } else {
      digitalWrite(ir_led, LOW);
      Serial.println("It's Night Time and No Vehicle Detected!");
    }
  } 
  // Day time (bright)
  else {
    digitalWrite(ldr_led, LOW); // turn OFF LDR LED (day indicator)
    if (irvalue == 0) {
      digitalWrite(ir_led, HIGH);
      Serial.println("It's Day Time and Vehicle Detected!");
    } else {
      digitalWrite(ir_led, LOW);
      Serial.println("It's Day Time and No Vehicle Detected!");
    }
  }


  delay(500); // shorter delay = smoother simulation
}
