#include "mbed.h"

AnalogIn my_analog_pin(PA_4);
Timer timer;
DigitalOut led{LED1};
Timeout timeout;
Ticker ticker;

void toggleLed() {
  led = !led;
}

int main()
{
  printf("Hello, World!\n");

  // reads the voltage on the analog pin
  // while (true) {
  //   if (my_analog_pin.read() > 0.5) {
  //     printf("Greater than 0.5 volts\n");
  //   } else {
  //     printf("Less than or equal to 0.5 volts\n");
  //   }
  // }

  // sleeps for 1 second
  // while (true) {
  //   ThisThread::sleep_for(1s);
  //   printf("Waited 1 second\n");
  // }

  // measures elapsed time using the timer object
  // while (true) {
  //   timer.start();
  //   ThisThread::sleep_for(345ms);
  //   int64_t time = timer.elapsed_time().count() / 1000;

  //   printf("Waited %lld miliseconds\n", time);
  // }
 
  // sets a timeout to toggle the LED after 5 seconds
  // timeout.attach(&toggleLed, 5s);
  // while (true) {
  //   int64_t timeout_remaining = timeout.remaining_time().count() / 1000;
  //   printf("Remaining ms before timeout: %lld ms\n", timeout_remaining);
  //   ThisThread::sleep_for(500ms);
  // }

  // toggles the LED every 1 second using the ticker object
  // ticker.attach(&toggleLed, 1s);
  // while (true) {
  //   printf("Waited 1s\n");
  //   ThisThread::sleep_for(1s);
  // }

  return 0;
}
