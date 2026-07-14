v#define ENA 10  // Left motor enable
#define IN1 9
#define IN2 8
#define ENB 5   // Right motor enable
#define IN3 7
#define IN4 6

#define FLAME_PIN A0  // Flame sensor pin
#define BUZZER 4      // Buzzer pin (you can use any free digital pin)

int flameValue = 0;
int threshold = 500;  // Adjust based on your sensor readings

void setup() {
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(ENB, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(FLAME_PIN, INPUT);
  pinMode(BUZZER, OUTPUT);

  analogWrite(ENA, 200);  // Speed control for left motor
  analogWrite(ENB, 200);  // Speed control for right motor

  Serial.begin(9600);
  Serial.println("Fire Detection System Initialized");
}

void loop() {
  flameValue = analogRead(FLAME_PIN);
  Serial.print("Flame Sensor Value: ");
  Serial.println(flameValue);

  if (flameValue < threshold) {
    Serial.println("🔥 Fire detected! Moving forward and activating buzzer...");
    moveForward();
    digitalWrite(BUZZER, HIGH); // Turn buzzer ON
  } else {
    Serial.println("No fire detected. Stopping and silencing buzzer...");
    stopMotors();
    digitalWrite(BUZZER, LOW);  // Turn buzzer OFF
  }

  delay(200);
}

// ------------------- MOTOR CONTROL FUNCTIONS -------------------

void moveForward() {
  // Left motor
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, HIGH);

  // Right motor
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, HIGH);
}

void stopMotors() {
  // Left motor
  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  // Right motor
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}