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
    vector<int> v;
    for(int i = 1; i<= 30; i++) {
        v.push_back(i);
    }
    
    v.push_back(5);
    
    reverse(v.begin(), v.end());
    for(int i = 0; i< v.size(); i++) {
        cout << v[i] << " ";
    }
    
    cout << endl;
    
    replace(v.begin(), v.end(), 5, 129);
    
    for(int i = 0; i<v.size(); i++) {
        cout << v[i] << " ";
    }

    return 0;
    
}