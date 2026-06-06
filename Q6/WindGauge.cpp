#include "WindGauge.h"

WindGauge::WindGauge(int p) {
    period = p;
}

void WindGauge::currentWindSpeed(int speed) {
    readings.push_back(speed);

    if (readings.size() > period)
        readings.pop_front();
}

int WindGauge::highest() const {
    return *max_element(readings.begin(), readings.end());
}

int WindGauge::lowest() const {
    return *min_element(readings.begin(), readings.end());
}

double WindGauge::average() const {
    double sum = 0;

    for (int x : readings)
        sum += x;

    return sum / readings.size();
}

void WindGauge::dump() const {
    cout << "Highest: " << highest() << endl;
    cout << "Lowest: " << lowest() << endl;
    cout << "Average: " << average() << endl;
}