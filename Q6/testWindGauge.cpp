#include "WindGauge.h"

int main() {
    WindGauge wg;

    // First 5 readings
    wg.currentWindSpeed(15);
    wg.currentWindSpeed(16);
    wg.currentWindSpeed(12);
    wg.currentWindSpeed(15);
    wg.currentWindSpeed(15);

    wg.dump();
    cout << endl;

    // Add 10 more readings
    int values[] = {16, 17, 16, 16, 20, 17, 16, 15, 16, 20};

    for (int x : values)
        wg.currentWindSpeed(x);

    wg.dump();

    return 0;
}