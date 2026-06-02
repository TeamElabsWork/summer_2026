/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include<bits/stdc++.h>
using namespace std;

int main() {
    ifstream file("data.txt");
    unordered_map<string, string> birthdays;
    string name;
    string date;
    
    while(getline(file, name)) {
        getline(file, date);
        
        birthdays[name] = date;
    }
    
    string entername;
    
    cout << "Enter name: ";
    
    getline(cin, entername);
    
    if(birthdays.find(entername) != birthdays.end()) {
        cout << birthdays[entername];
    }
    else {
        cout << "Name not found.";
    }
    return 0;
}