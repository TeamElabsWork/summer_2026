//Write a program that fills a vector with integers from 1 to 30, then appends the value 5 at the end. 
//Reverse the entire vector using the reverse() function from the <algorithm> library and print the 
//contents using an iterator. Next, replace all occurrences of the value 5 with 129 using the replace() 
//function from the <algorithm> library and print the modified vector again

#include <bits/stdc++.h>
using namespace std;

int main(){
    int a=1;
    vector<int> v(30);
    for(auto it = v.begin(); it!= v.end(); it++){
        *(it) = a;
        a++;
    }
    auto last = v.end()-1;

    *(last)+=5;
    reverse(v.begin(), v.end());
    for(auto it : v){
        cout << it <<" ";
    }
    cout << endl;
    replace(v.begin(), v.end(), 5, 129);
    for(auto it : v){
        cout << it <<" ";
    }
    return 0;
}