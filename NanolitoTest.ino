const int N_SENSORES = 11;

enum Pins {
  // Motores
  MOTOR_L_PWM = 19, 
  MOTOR_L_IN1 = 22, 
  MOTOR_L_IN2 = 23, 
  MOTOR_R_PWM = 18,
  MOTOR_R_IN1 = 21,
  MOTOR_R_IN2 = 5,
  
  // Sensores
  SENSOR_01 = 25,
  SENSOR_02 = 33,
  SENSOR_03 = 32,
  SENSOR_04 = 35,
  SENSOR_05 = 34,
  SENSOR_06 = 13,
  SENSOR_07 = 12,
  SENSOR_08 = 14,
  SENSOR_09 = 27,
  SENSOR_10 = 26,
  SENSOR_11 = 2,
  
  LED_01 = 17, 
  LED_02 = 16, 

  BUTTON_01 = 4,
  BUTTON_02 = 0
};

const uint8_t sensorPins[] = {SENSOR_01, SENSOR_02, SENSOR_03, 
                              SENSOR_04, SENSOR_05, SENSOR_06,
                              SENSOR_07, SENSOR_08, SENSOR_09,
                              SENSOR_10, SENSOR_11};

void readSensors() 
{
  for(uint8_t i = 0; i < N_SENSORES; i++) {
      uint16_t value = analogRead(sensorPins[i]);

      Serial.print(value);
      Serial.print(" | ");
  }
  Serial.println("");
}

void setup() {
  pinMode(MOTOR_L_IN1, OUTPUT);
  pinMode(MOTOR_L_IN2, OUTPUT);

  pinMode(MOTOR_R_IN1, OUTPUT);
  pinMode(MOTOR_R_IN2, OUTPUT);
  pinMode(LED_02, OUTPUT);

  ledcAttach(MOTOR_L_PWM, 20000, 8);
  ledcAttach(MOTOR_R_PWM, 20000, 8);

  for(int i{0}; i < N_SENSORES; i++)
    pinMode(sensorPins[i], INPUT);

  Serial.begin(9600);

  digitalWrite(LED_02, HIGH);
}

bool status = true;
unsigned long 

void loop() {

  readSensors();
  delay(1000);
}
