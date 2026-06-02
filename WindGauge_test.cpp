#include <iostream>
#include "WindGauge.h"
using namespace std;

int main() {

    // Default period = 12
    WindGauge wg;

    // First 5 readings
    wg.currentWindSpeed(15);
    wg.currentWindSpeed(16);
    wg.currentWindSpeed(12);
    wg.currentWindSpeed(15);
    wg.currentWindSpeed(15);

    cout << "After first 5 readings:" << endl;
    wg.dump();

    // Next 10 readings
    wg.currentWindSpeed(16);
    wg.currentWindSpeed(17);
    wg.currentWindSpeed(16);
    wg.currentWindSpeed(16);
    wg.currentWindSpeed(20);
    wg.currentWindSpeed(17);
    wg.currentWindSpeed(16);
    wg.currentWindSpeed(15);
    wg.currentWindSpeed(16);
    wg.currentWindSpeed(20);

    cout << endl;
    cout << "After next 10 readings:" << endl;
    wg.dump();

    return 0;
}