#include "mbed.h"

AnalogIn apps1(PA_3);
AnalogIn apps2(PA_4);

int main() {
    float pedal_position1 = 0.0f;
    float pedal_position2 = 0.0f;
    float average_position = 0.0f;
    float percent_diff = 0.0f;
    while (true) {
        float reading1 = fabs(apps1.read() * 3.3f); // Convert to voltage
        float reading2 = fabs(apps2.read() * 3.3f); // Convert to voltage
        //printf("apps1: %.3f, apps2: %.3f\n", reading1, reading2);

        // APPS 1: 0.25V = 0%, 2.25V = 100%
        pedal_position1 = (reading1 - 0.25f) / (2.0);
        // APPS 2: 0.3V = 0%, 2.7V = 100%
        pedal_position2 = (reading2 - 0.3f) / (2.4);
        average_position = (pedal_position1 + pedal_position2) / 2.0f * 100.0f;

        if (reading1 < 0.25f || reading1 > 2.25f || reading2 < 0.3f || reading2 > 2.7f) {
            printf("\nERROR: APPS reading out of range!\n");
            average_position = 0.0f;
            continue;
        }

        // If the % difference between the two pedals is more than 10%, error out
        percent_diff = fabs(pedal_position1 - pedal_position2) / (((pedal_position1 + pedal_position2)) / 2) * 100.0f;
        printf("pedal1: %.3f | pedal2: %.3f | average: %.3f percent | diff: %.3f percent\n", pedal_position1, pedal_position2, average_position, percent_diff);
        if (percent_diff > 10.0f) {
            printf("\nERROR: APPS readings differ by more than 10 percent!\n");
            average_position = 0.0f;
            continue;
        }
    }

    return 0;
}