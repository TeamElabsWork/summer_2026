/**
 * @file    question2.cpp
 * @brief   Lottery number generator using STL std::set.
 *
 * @details
 *  This program simulates a simple lottery draw by generating 6 unique random
 *  integers in the range [1, 49].
 *
 *  Key STL concepts demonstrated:
 *    - std::set: automatically maintains sorted order and rejects duplicates,
 *      making it ideal for a lottery where each number must be unique.
 *    - std::srand / std::rand: seeded with the current system time to ensure
 *      different results on each run.
 *    - Iterator-based traversal of an ordered set.
 *
 * @note    The modulo bias (rand() % 49) is acceptable for demonstration
 *          purposes. For cryptographic or statistically rigorous use cases,
 *          prefer <random> with a proper distribution.
 *
 * Expected Output (example — values vary per run):
 * @code
 *   3 11 19 27 38 45
 * @endcode
 */

#include <bits/stdc++.h>
using namespace std;

int main()
{
    // -------------------------------------------------------------------------
    // Step 1: Seed the random number generator with the current system time.
    //         This ensures a different sequence of numbers on every execution.
    // -------------------------------------------------------------------------
    srand(time(nullptr));

    // -------------------------------------------------------------------------
    // Step 2: Declare a std::set<int> to store lottery numbers.
    //         std::set guarantees:
    //           - No duplicate values (perfect for unique lottery picks).
    //           - Elements are always stored in ascending sorted order.
    // -------------------------------------------------------------------------
    set<int> lottery;

    // -------------------------------------------------------------------------
    // Step 3: Keep inserting random numbers in range [1, 49] until we have
    //         exactly 6 unique values.
    //         If a duplicate is generated, std::set silently discards it and
    //         the loop continues until 6 distinct numbers are collected.
    // -------------------------------------------------------------------------
    while (lottery.size() < 6)
        lottery.insert(rand() % 49 + 1);  // Range: 1 to 49 (inclusive)

    // -------------------------------------------------------------------------
    // Step 4: Print the 6 sorted lottery numbers using an explicit iterator.
    // -------------------------------------------------------------------------
    set<int>::iterator it = lottery.begin();
    while (it != lottery.end())
    {
        cout << *it << " ";
        it++;
    }

    return 0;
}