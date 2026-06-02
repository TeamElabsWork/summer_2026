#include "WindGauge.h"
#include <iostream>
using namespace std;

WindGauge::WindGauge(int period) {
    this->period = period;
}

void WindGauge::currentWindSpeed(int speed) {
    speeds.push_back(speed);

    // Remove old readings if size exceeds period
    if(speeds.size() > period) {
        speeds.pop_front();
    }
}

int WindGauge::highest() const {
    int maxVal = speeds[0];

    for(int x : speeds) {
        if(x > maxVal) {
            maxVal = x;
        }
    }

    return maxVal;
}

int WindGauge::lowest() const {
    int minVal = speeds[0];

    for(int x : speeds) {
        if(x < minVal) {
            minVal = x;
        }
    }

    return minVal;
}

double WindGauge::average() const {
    int sum = 0;

    for(int x : speeds) {
        sum += x;
    }

    return (double)sum / speeds.size();
}

void WindGauge::dump() const {
    cout << "Highest: " << highest() << endl;
    cout << "Lowest: " << lowest() << endl;
    cout << "Average: " << average() << endl;
}