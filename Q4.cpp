#include<bits/stdc++.h>
using namespace std;

int main() {
    deque<float> dq;
    float x;

    while (cin >> x && x != 0) {
        if (x > 0)
            dq.push_back(x);
        else
            dq.push_front(x);
    }

    for (float v : dq)
        cout << v << " ";
    cout << endl << endl;

    dq.insert(dq.begin() + dq.size() / 2, 0);

    for (int i = 0; i < dq.size(); i++) {
        cout << dq[i];
        if (i != dq.size() - 1)
            cout << ";";
    }
    cout << endl;

    return 0;
}