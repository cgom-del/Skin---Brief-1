int E1 = 6;
int M1 = 7;


const int button_pin {2};

const int led_pin {13};

int button_state {0};

void setup()
{
    Serial.begin(9600);
    pinMode(M1, OUTPUT);

    // pinMode(led_pin, OUTPUT);

    pinMode(button_pin, INPUT);
}

void loop()
{
  button_state = digitalRead(button_pin);
  Serial.println(button_state);
  if (button_state == HIGH) // Down
  {
    digitalWrite(M1, HIGH);
    analogWrite(E1, 255);
  }

  else if (button_state == LOW) // Up
  {
    digitalWrite(M1, HIGH);
    analogWrite(E1, 0);
  }

}
