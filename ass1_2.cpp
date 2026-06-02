/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include<bits/stdc++.h>
using namespace std;

int main() {
    srand(time(0));
    
    set<int> lottery;
    
    while(lottery.size() < 6) {
        int num = rand() % 49 + 1;
        lottery.insert(num);
    }
    for(auto i : lottery) {
        cout << i << " ";
    }
    
    return 0;
}