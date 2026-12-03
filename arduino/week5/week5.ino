#define BUTTON 2
#define VARIABLE_R A1
#define LIGHT A3

int prev_value = 0;

void setup() {
  pinMode(BUTTON, INPUT);
  pinMode(VARIABLE_R, INPUT);
  pinMode(LIGHT, INPUT);

  Serial.begin(9600);

  while (Serial.available() == 0) {
    Serial.println('A');
    delay(300);
  }
}

void loop() {
}

void serialEvent() {
  int signal = Serial.read();

  int value1 = analogRead(VARIABLE_R);
  int value2 = analogRead(LIGHT);
  int value3 = digitalRead(BUTTON);

  Serial.print(value1);
  Serial.print(",");

  Serial.print(value2);
  Serial.print(",");

  if (value3 == 0 && prev_value == 1) {
    Serial.println("pressed");
  } else {
    Serial.println("unpressed");
  }

  prev_value = value3;
}