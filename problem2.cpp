// Simulate a lottery draw: 6 different numbers are drawn from 1 to 49. Use the formula rand() % 49 + 1 to 
// generate each number. Store all drawn numbers in a suitable STL container that automatically prevents 
// duplicates and maintains sorted order. Print the final six numbers on the standard output in ascending 
// order. Initialize the random number generator with the system's local time at program start.

#include <bits/stdc++.h>
using namespace std;

int main(){
    set<int> st;
    srand(time(0));
    cout <<"Random numbers are : ";
    while(st.size() < 6){
        int random = rand() % 49 + 1;
        cout << random <<" ";
        st.emplace(random);
    }
    cout<< endl;
    cout<<"Random numbers in sorted order : ";
    for(auto it:st){
        cout << it <<" ";
    }
}