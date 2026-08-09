const int myleds[] = {25, 29, 24};
const int LED_COUNT = 3;
int i = 0;

void setup() {
  for(int i = 0; i < LED_COUNT; i++) {
    pinMode(myleds[i], OUTPUT);
  }
}

void loop() {
  digitalWrite(myleds[0], LOW);
  digitalWrite(myleds[1], LOW);
  digitalWrite(myleds[2], LOW);
  switch (i % 3) {
    case 0:
      digitalWrite(myleds[0], HIGH);
      break;
    case 1:
      digitalWrite(myleds[1], HIGH);
      break;
    case 2:
      digitalWrite(myleds[2], HIGH);
      break;
    default:
      break;
  }
  i++;
  delay(200);
}
