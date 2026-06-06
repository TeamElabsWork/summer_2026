#include <bits/stdc++.h>

using namespace std;

int main() {
    srand(time(0));

    set<int> lottoNumbers;

    while (lottoNumbers.size() < 6) {
        int num = rand() % 49 + 1;
        lottoNumbers.insert(num);
    }

    cout << "Lottery Numbers: ";

    for (set<int>::iterator it = lottoNumbers.begin();
         it != lottoNumbers.end(); ++it) {
        cout << *it << " ";
    }

    cout << endl;

    return 0;
}