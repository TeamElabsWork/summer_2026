// Write a program using a deque of float values. Read float numbers from the keyboard until 0 is entered. 
// Insert positive values at the back of the deque and negative values at the front. Print all elements 
// separated by spaces, then print an empty line. Insert the value 0 in the middle of the deque (between 
// the last negative element and the first positive element). Print the updated deque again, this time 
// separated by semicolons — without a trailing semicolon after the last element.

#include <bits/stdc++.h>
using namespace std;

int main() {
    deque<float> dq;
    float num;

    while (cin >> num && num != 0) {
        if (num > 0)
            dq.emplace_back(num);
        else if(num < 0)
            dq.emplace_front(num);
    }

    for (float x : dq) {
        cout << x << " ";
    }
    cout << endl ;

    auto mid = dq.begin() + dq.size() / 2;
    dq.insert(mid, 0);

    for (auto it = dq.begin(); it != dq.end(); it++) {
        cout << *it;

        if(it+1 != dq.end())cout << ";";
    }

    cout << endl;

}