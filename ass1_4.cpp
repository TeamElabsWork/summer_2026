/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include<bits/stdc++.h>
using namespace std;
int main() {
    float num;
    deque<float>d;
    while(true) {
        cin >> num;
        if(num == 0) {
            break;
        }
        else if(num > 0) {
            d.push_back(num);
        }
        else {
            d.push_front(num);
        }
    }
    for(float x : d) {
        cout << x << " ";
    }
    cout << endl;
    
    auto it = d.begin();
    
    while(it != d.end() && *it < 0) {
        it++;
    }
    d.insert(it, 0);
    
   for(auto it = d.begin(); it != d.end(); it++) {

        cout << *it;

        if(next(it) != d.end()) {
            cout << ";";
        }
    }
    return 0;
}