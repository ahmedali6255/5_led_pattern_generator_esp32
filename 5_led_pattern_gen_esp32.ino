const int leds[] = {23, 22, 21, 19, 18};

const int LED_COUNT = 5;
const int buttonPin = 15;

int currentPattern = 0;
int stepIndex = 0;
int direction = 1;

int lastButtonState = HIGH;
int buttonState = HIGH;

unsigned long lastDebounceTime = 0;
unsigned long previousMillis = 0;

const unsigned long debounceDelay = 50;
const int speedDelay = 200;

bool blinkState = false;

void allOff() {
  for (int i = 0; i < LED_COUNT; i++) {
    digitalWrite(leds[i], LOW);
  }
}

void allOn() {
  for (int i = 0; i < LED_COUNT; i++) {
    digitalWrite(leds[i], HIGH);
  }
}

void setup() {
  Serial.begin(115200);

  for (int i = 0; i < LED_COUNT; i++) {
    pinMode(leds[i], OUTPUT);
  }

  pinMode(buttonPin, INPUT_PULLUP);

  allOff();

  Serial.println("LED Pattern Generator Started");
}

void checkButton() {
  int reading = digitalRead(buttonPin);

  if (reading != lastButtonState) {
    lastDebounceTime = millis();
  }

  if (millis() - lastDebounceTime > debounceDelay) {

    if (reading != buttonState) {
      buttonState = reading;

      if (buttonState == LOW) {

        currentPattern = (currentPattern + 1) % 5;

        stepIndex = 0;
        direction = 1;
        blinkState = false;

        previousMillis = millis();

        allOff();

        Serial.print("Current Pattern: ");
        Serial.println(currentPattern);
      }
    }
  }

  lastButtonState = reading;
}

void runPattern() {

  if (millis() - previousMillis < speedDelay) {
    return;
  }

  previousMillis = millis();

  switch (currentPattern) {

    case 0:
      blinkState = !blinkState;

      if (blinkState) allOn();
      else allOff();
      break;

    case 1:
      allOff();
      digitalWrite(leds[stepIndex], HIGH);

      stepIndex = (stepIndex + 1) % LED_COUNT;
      break;

    case 2:
      allOff();
      digitalWrite(leds[stepIndex], HIGH);

      stepIndex--;

      if (stepIndex < 0) {
        stepIndex = LED_COUNT - 1;
      }
      break;

    case 3:
      for (int i = 0; i < LED_COUNT; i++) {
        digitalWrite(leds[i], (i + stepIndex) % 2 == 0);
      }

      stepIndex = 1 - stepIndex;
      break;

    case 4:
      allOff();
      digitalWrite(leds[stepIndex], HIGH);

      stepIndex += direction;

      if (stepIndex >= LED_COUNT - 1) {
        stepIndex = LED_COUNT - 1;
        direction = -1;
      }

      if (stepIndex <= 0) {
        stepIndex = 0;
        direction = 1;
      }
      break;
  }
}

void loop() {
  checkButton();
  runPattern();
}
