/**
 * @file    question4.cpp
 * @brief   Bidirectional number sorter using STL std::deque.
 *
 * @details
 *  This program collects integers from the user and stores them in a
 *  std::deque<float>, exploiting the deque's ability to insert efficiently
 *  at both ends:
 *    - Positive numbers  → pushed to the BACK  (right side)
 *    - Negative numbers  → pushed to the FRONT (left side)
 *    - Zero (0)          → terminates input
 *
 *  After collection, the program inserts a sentinel value of 0 between the
 *  block of negative numbers and the first positive number, then prints the
 *  modified deque with semicolons as delimiters.
 *
 *  Key STL concepts demonstrated:
 *    - std::deque: double-ended queue supporting O(1) push_front and push_back.
 *    - std::deque::insert: inserting an element at an arbitrary iterator position.
 *    - Iterator traversal and conditional printing.
 *
 * Example Interaction:
 * @code
 *   Enter a number or 0 to exit: -3
 *   Enter a number or 0 to exit: -1
 *   Enter a number or 0 to exit: 4
 *   Enter a number or 0 to exit: 7
 *   Enter a number or 0 to exit: 0
 *   Original deque: -1 -3 4 7
 *   Modified deque: -1;-3;0;4;7
 * @endcode
 *
 * @note    Numbers are stored as float but input is accepted as int.
 *          The cast to float is explicit for type correctness.
 */

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // -------------------------------------------------------------------------
    // Step 1: Declare a deque of floats.
    //         std::deque supports efficient insertion at both ends — unlike
    //         std::vector which is only efficient at the back.
    // -------------------------------------------------------------------------
    deque<float> dq;
    int n;

    // -------------------------------------------------------------------------
    // Step 2: Input loop — collect numbers from the user.
    //         - Positive: appended to the back  → preserves insertion order.
    //         - Negative: prepended to the front → most recent negative appears
    //           closest to the boundary with positives.
    //         - Zero:     terminates the loop.
    // -------------------------------------------------------------------------
    while (true)
    {
        cout << "Enter a number or 0 to exit: ";
        cin >> n;

        if (n == 0)      break;                        // Sentinel: end input
        else if (n > 0)  dq.push_back((float)n);      // Positive → back
        else             dq.push_front((float)n);      // Negative → front
    }

    // -------------------------------------------------------------------------
    // Step 3: Print the original deque contents, space-separated.
    // -------------------------------------------------------------------------
    cout << "Original deque: ";
    for (auto it = dq.begin(); it != dq.end(); ++it)
    {
        if (it != dq.begin()) cout << " ";
        cout << *it;
    }
    cout << endl;

    // -------------------------------------------------------------------------
    // Step 4: Locate the iterator pointing to the first positive number.
    //         This marks the boundary between the negative block (front) and
    //         the positive block (back).
    // -------------------------------------------------------------------------
    auto firstPos = dq.begin();
    while (firstPos != dq.end())
    {
        if (*firstPos > 0) break;   // Found first positive element
        ++firstPos;
    }

    // -------------------------------------------------------------------------
    // Step 5: Insert the sentinel value 0 just before the first positive
    //         element, visually separating the two groups.
    // -------------------------------------------------------------------------
    dq.insert(firstPos, 0);

    // -------------------------------------------------------------------------
    // Step 6: Print the modified deque with semicolons as separators.
    // -------------------------------------------------------------------------
    cout << "Modified deque: ";
    for (auto it = dq.begin(); it != dq.end(); ++it)
    {
        if (it != dq.begin()) cout << ";";
        cout << *it;
    }
    cout << endl;

    return 0;
}