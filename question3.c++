/**
 * @file    question3.cpp
 * @brief   Birthday lookup system using file I/O and STL std::map.
 *
 * @details
 *  This program reads a name-birthday pair database from a text file ("data.txt")
 *  and provides a lookup interface for the user to query a person's date of birth.
 *
 *  Expected format of "data.txt":
 *  @code
 *    Alice Johnson
 *    01/05/1998
 *
 *    Bob Smith
 *    14/11/1995
 *  @endcode
 *  Each entry is two consecutive lines: name, then DOB. Blank lines are skipped.
 *
 *  Key STL & File I/O concepts demonstrated:
 *    - std::ifstream: reading from a file line by line.
 *    - std::map<string, string>: key-value store mapping names to birthdays,
 *      with O(log n) lookup via the find() method.
 *    - std::getline: reads entire lines including spaces (important for full names).
 *    - Graceful "not found" handling for missing entries.
 *
 * @note    The program does not handle cases where "data.txt" is missing or
 *          unreadable. In production code, always check fin.is_open().
 */

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // -------------------------------------------------------------------------
    // Step 1: Open "data.txt" for reading using std::ifstream.
    //         The file must exist in the same directory as the executable.
    // -------------------------------------------------------------------------
    ifstream fin("data.txt");

    // -------------------------------------------------------------------------
    // Step 2: Declare temporary variables for reading each name and DOB pair,
    //         and a map to store the name -> birthday associations.
    // -------------------------------------------------------------------------
    string name, dob;
    map<string, string> birthdays;

    // -------------------------------------------------------------------------
    // Step 3: Read the file line by line until EOF.
    //         - Each non-empty line is treated as a person's name.
    //         - The immediately following line is their date of birth.
    //         - Blank lines between entries are gracefully skipped.
    // -------------------------------------------------------------------------
    while (getline(fin, name))
    {
        if (name.empty()) continue;   // Skip blank separator lines

        getline(fin, dob);            // Read the DOB on the next line
        birthdays[name] = dob;        // Map: name -> date of birth
    }

    // -------------------------------------------------------------------------
    // Step 4: Prompt the user to enter a name to look up.
    //         std::getline is used instead of cin >> to support full names
    //         containing spaces (e.g., "Alice Johnson").
    // -------------------------------------------------------------------------
    string queryName;
    cout << "Enter name: ";
    getline(cin, queryName);

    // -------------------------------------------------------------------------
    // Step 5: Search the map for the queried name using find().
    //         - If found: print the corresponding birthday.
    //         - If not found: print a "Name not found!" message.
    //         map::find() runs in O(log n) time.
    // -------------------------------------------------------------------------
    if (birthdays.find(queryName) != birthdays.end())
    {
        cout << "Birthday: " << birthdays[queryName];
    }
    else
    {
        cout << "Name not found!";
    }

    // -------------------------------------------------------------------------
    // Step 6: Close the file stream to release the OS file handle.
    // -------------------------------------------------------------------------
    fin.close();

    return 0;
}