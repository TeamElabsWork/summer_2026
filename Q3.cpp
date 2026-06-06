#include<bits/stdc++.h>
using namespace std;

int main() {
    ifstream fin("data.txt");

    if (!fin) {
        cout << "Unable to open file!" << endl;
        return 0;
    }

    map<string, string> birthdays;

    string name, date;

    while (getline(fin, name) && getline(fin, date)) {
        birthdays[name] = date;
    }

    fin.close();

    string query;
    cout << "Enter name: ";
    getline(cin, query);

    auto it = birthdays.find(query);

    if (it != birthdays.end())
        cout << it->second << endl;
    else
        cout << "Name not found!" << endl;

    return 0;
}