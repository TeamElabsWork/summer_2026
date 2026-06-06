#include<bits/stdc++.h>

using namespace std;

int main() {
    vector<int> v;

    for (int i = 1; i <= 30; i++) {
        v.push_back(i);
    }

    v.push_back(5);

    reverse(v.begin(), v.end());

    cout << "Reversed vector:" << endl;
    for (vector<int>::iterator it = v.begin(); it != v.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    replace(v.begin(), v.end(), 5, 129);

    cout << "Modified vector after replacement:" << endl;
    for (vector<int>::iterator it = v.begin(); it != v.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}