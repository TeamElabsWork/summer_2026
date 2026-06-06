#include<bits/stdc++.h>
using namespace std;

int main() {
    list<int> A, B;
    int x;

    while (cin >> x && x > 0) {
        A.push_back(x);
        B.push_front(x);
    }

    for (int v : A)
        cout << v << " ";
    cout << endl;

    ofstream fout("listB.txt");
    for (int v : B)
        fout << v << " ";
    fout.close();

    if (!A.empty()) {
        A.push_back(A.front());
        A.pop_front();
    }

    if (!B.empty()) {
        B.push_back(B.front());
        B.pop_front();
    }

    for (auto it = A.begin(); it != A.end(); ++it) {
        cout << *it;
        auto temp = it;
        ++temp;
        if (temp != A.end())
            cout << ",";
    }
    cout << endl;

    for (auto it = B.begin(); it != B.end(); ++it) {
        cout << *it;
        auto temp = it;
        ++temp;
        if (temp != B.end())
            cout << ",";
    }
    cout << endl;

    A.sort();
    B.sort();

    A.merge(B);

    for (int v : A)
        cout << v << " ";
    cout << endl;

    return 0;
}