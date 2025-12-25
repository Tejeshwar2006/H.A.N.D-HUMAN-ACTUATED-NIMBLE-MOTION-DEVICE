#include <Servo.h>
#include <SoftwareSerial.h>

SoftwareSerial bluetooth(2, 3);

Servo thumb, indexF, middle, ring, pinky;
int servoPins[5] = {5, 6, 9, 10, 11};
Servo* servos[5] = {&thumb, &indexF, &middle, &ring, &pinky};

void setup() {
  Serial.begin(9600);
  bluetooth.begin(9600);
  for (int i = 0; i < 5; i++) {
    servos[i]->attach(servoPins[i]);
    servos[i]->write(0);
  }
}

void loop() {
  if (bluetooth.available()) {
    String data = bluetooth.readStringUntil('\n');
    data.trim();
    int values[5];
    int index = 0;

    char *ptr = strtok((char*)data.c_str(), ",");
    while (ptr != NULL && index < 5) {
      values[index++] = atoi(ptr);
      ptr = strtok(NULL, ",");
    }

    for (int i = 0; i < 5; i++) {
      int angle = (values[i] == 1) ? 180 : 0;
      servos[i]->write(angle);
    }
  }
}
