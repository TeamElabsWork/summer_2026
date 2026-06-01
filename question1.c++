/**
 * @file    question1.cpp
 * @brief   STL Vector manipulation using iota, reverse, and replace algorithms.
 *
 * @details
 *  This program demonstrates core STL operations on a std::vector<int>:
 *    - Initializing a vector of 30 elements using std::iota (1 to 30).
 *    - Appending an additional element via push_back.
 *    - Reversing the entire vector in-place with std::reverse.
 *    - Replacing all occurrences of a specific value using std::replace.
 *    - Iterating and printing vector contents using an explicit iterator.
 *
 * @note    Uses <bits/stdc++.h> for convenience (GCC-specific header).
 *
 * Expected Output (example):
 * @code
 *   Original vector: 5 30 29 28 ... 2 1
 *   Modified vector: 129 30 29 28 ... 2 1
 * @endcode
 */

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // -------------------------------------------------------------------------
    // Step 1: Initialize a vector of size 30 and fill it with values 1 to 30
    //         using std::iota, which fills a range with sequentially increasing
    //         values starting from the given initial value.
    // -------------------------------------------------------------------------
    vector<int> arr(30);
    iota(arr.begin(), arr.end(), 1);  // arr = {1, 2, 3, ..., 30}

    // -------------------------------------------------------------------------
    // Step 2: Append the value 5 at the end of the vector.
    //         Vector now has 31 elements: {1, 2, ..., 30, 5}
    // -------------------------------------------------------------------------
    arr.push_back(5);

    // -------------------------------------------------------------------------
    // Step 3: Reverse the entire vector in-place.
    //         After reversal: {5, 30, 29, ..., 2, 1}
    // -------------------------------------------------------------------------
    reverse(arr.begin(), arr.end());

    // -------------------------------------------------------------------------
    // Step 4: Print the reversed vector using an explicit iterator.
    // -------------------------------------------------------------------------
    vector<int>::iterator it = arr.begin();
    cout << "Original vector: ";
    while (it != arr.end())
    {
        cout << *it << " ";
        it++;
    }
    cout << endl;

    // -------------------------------------------------------------------------
    // Step 5: Replace ALL occurrences of the value 5 with 129.
    //         std::replace scans the entire range and substitutes matches.
    // -------------------------------------------------------------------------
    replace(arr.begin(), arr.end(), 5, 129);

    // -------------------------------------------------------------------------
    // Step 6: Print the modified vector to reflect the replacements.
    // -------------------------------------------------------------------------
    it = arr.begin();
    cout << "Modified vector: ";
    while (it != arr.end())
    {
        cout << *it << " ";
        it++;
    }

    return 0;
}