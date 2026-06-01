/**
 * @file    question5.cpp
 * @brief   Dual-list collector demonstrating STL std::list and file output.
 *
 * @details
 *  This program collects positive integers from the user and simultaneously
 *  maintains two std::list containers with opposite insertion orders:
 *    - List A: elements pushed to the BACK  → preserves original (FIFO) order.
 *    - List B: elements pushed to the FRONT → reverses the input (LIFO order).
 *
 *  Input terminates on the first non-positive (zero or negative) value.
 *  After collection:
 *    - List A is printed to the console.
 *    - List B is written to a file named "listB.txt".
 *
 *  Key STL & File I/O concepts demonstrated:
 *    - std::list<int>: doubly-linked list supporting O(1) push_front and push_back.
 *    - std::ofstream: writing data to a file.
 *    - Range-based for loop over STL containers.
 *    - Proper file stream closure to flush and release the OS file handle.
 *
 * Example Interaction:
 * @code
 *   Enter a number: 10
 *   Enter a number: 20
 *   Enter a number: 30
 *   Enter a number: -1
 *   Console → List A: 10 20 30
 *   listB.txt → List B: 30 20 10
 * @endcode
 *
 * @note    "listB.txt" is created (or overwritten) in the program's working
 *          directory. Ensure write permissions exist for that directory.
 */

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // -------------------------------------------------------------------------
    // Step 1: Declare two std::list<int> containers.
    //         std::list is a doubly-linked list — unlike std::vector, it
    //         supports O(1) insertion at both ends with no reallocation cost.
    // -------------------------------------------------------------------------
    list<int> A;
    list<int> B;
    int number;

    // -------------------------------------------------------------------------
    // Step 2: Input loop — collect positive integers from the user.
    //         Loop terminates immediately when a non-positive value is entered.
    //         Each accepted value is:
    //           - Appended to A's back  → A maintains insertion (FIFO) order.
    //           - Prepended to B's front → B stores elements in reverse order.
    // -------------------------------------------------------------------------
    while (true)
    {
        cout << "Enter a number: ";
        cin >> number;

        if (number <= 0) break;       // Sentinel: stop on zero or negative input

        A.push_back(number);          // List A: natural order (back insertion)
        B.push_front(number);         // List B: reverse order (front insertion)
    }

    // -------------------------------------------------------------------------
    // Step 3: Print List A to the console.
    //         A range-based for loop is used for concise iteration.
    // -------------------------------------------------------------------------
    for (auto it : A)
    {
        cout << it << " ";
    }

    // -------------------------------------------------------------------------
    // Step 4: Open "listB.txt" for writing using std::ofstream.
    //         If the file already exists, it will be truncated and overwritten.
    // -------------------------------------------------------------------------
    ofstream fout("listB.txt");

    // -------------------------------------------------------------------------
    // Step 5: Write List B contents to the file, space-separated.
    //         Since B used push_front, elements appear in reverse input order.
    // -------------------------------------------------------------------------
    for (auto it : B)
    {
        fout << it << " ";
    }

    // -------------------------------------------------------------------------
    // Step 6: Close the output file stream.
    //         This flushes the internal buffer and releases the OS file handle.
    // -------------------------------------------------------------------------
    fout.close();

    return 0;
}