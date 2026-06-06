#ifndef WINDGAUGE_H
#define WINDGAUGE_H

#include<bits/stdc++.h>
using namespace std;

class WindGauge {
private:
    deque<int> readings;
    int period;

public:
    WindGauge(int p = 12);

    void currentWindSpeed(int speed);

    int highest() const;
    int lowest() const;
    double average() const;

    void dump() const;
};

#endif