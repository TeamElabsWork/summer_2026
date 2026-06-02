/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <bits/stdc++.h>
using namespace std;

int main()
{
    list<int> A, B;
    int num;
    while(cin >> num && num > 0) {
        A.push_back(num);
        B.push_front(num);
    }
    
    for(int x : A) {
        cout << x << " ";
    }
    cout << endl;
    
    ofstream fout("list_B.txt");
    for(int x : B) {
        fout << x << " ";
    }
    cout << endl;
    if(!A.empty()) {
        int temp = A.front();
        A.pop_front();
        A.push_back(temp);
    }
    if(!B.empty()) {
        int temp = B.front();
        B.pop_front();
        B.push_back(temp);
    }
    for(auto it = A.begin(); it != A.end(); it++) {
        cout << *it;
        auto nextit = it;
        nextit++;
        
        if(nextit != A.end()) {
            cout << ',';
        }
    }
    cout << endl;
    
    for(auto it = B.begin(); it!= B.end(); it++) {
        cout << *it;
        auto nextit = it;
        nextit++;
        
        if(nextit != B.end()) {
            cout << ',';
        }
    }
    cout << endl;
    A.sort();
    B.sort();
    A.merge(B);
    
    for(int x : A) {
        cout << x << " ";
    }
    return 0;
}