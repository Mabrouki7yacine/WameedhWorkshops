/* Bootcamp v10.0 */
int led_pin = 13;

int intensity = 0;

void setup() {
 	pinMode(led_pin,OUTPUT);
}

void loop() {
	intensity = intensity + 1;
	analogWrite(led_pin, intensity);
        if (intensity >= 255)
        {
          intensity = 0;
        }
}
