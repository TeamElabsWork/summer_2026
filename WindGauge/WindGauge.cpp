/**
 * @file    WindGauge.cpp
 * @brief   Implementation of the WindGauge sliding-window wind speed monitor.
 *
 * @details
 *  This file provides the method definitions for the WindGauge class declared
 *  in WindGauge.h. It relies on three standard algorithms from <algorithm>
 *  and <numeric>:
 *    - std::max_element  → finds the maximum value in a range.
 *    - std::min_element  → finds the minimum value in a range.
 *    - std::accumulate   → computes the sum of all values in a range.
 *
 *  The sliding window is implemented via a std::deque<int>:
 *    - New readings are pushed to the back in O(1).
 *    - When the window is full, the oldest reading is popped from the front in O(1).
 *
 * @see WindGauge.h for the full class and method documentation.
 */

#include "WindGauge.h"

#include <iostream>
#include <algorithm>
#include <numeric>

// -----------------------------------------------------------------------------
// Constructor
// -----------------------------------------------------------------------------

/**
 * @brief  Constructs a WindGauge with the specified rolling window size.
 *
 * @param period  Size of the sliding window (how many readings are retained).
 *                Stored as a member; used in currentWindSpeed() to enforce
 *                the window limit. Defaults to 12 (see WindGauge.h declaration).
 */
WindGauge::WindGauge(int period)
{
    this->period = period;
}

// -----------------------------------------------------------------------------
// Mutator
// -----------------------------------------------------------------------------

/**
 * @brief  Records a new wind speed reading, maintaining the sliding window.
 *
 * @details
 *  1. The new @p speed is appended to the back of the deque.
 *  2. If the deque now contains more than `period` elements, the oldest
 *     reading (at the front) is discarded, preserving the window size.
 *
 *  The size comparison uses static_cast<size_t> to avoid a signed/unsigned
 *  comparison warning, since deque::size() returns size_t.
 *
 * @param speed  New wind speed reading to record.
 */
void WindGauge::currentWindSpeed(int speed)
{
    readings.push_back(speed);  // Append new reading to the end of the window

    // Evict the oldest reading if the window has exceeded its maximum capacity
    if (readings.size() > static_cast<size_t>(period))
    {
        readings.pop_front();
    }
}

// -----------------------------------------------------------------------------
// Accessors / Statistics
// -----------------------------------------------------------------------------

/**
 * @brief  Returns the maximum wind speed in the current sliding window.
 *
 * @details
 *  Delegates to std::max_element, which performs a linear scan O(n) over
 *  the deque and returns an iterator to the largest element.
 *  The iterator is then dereferenced to yield the integer value.
 *
 * @return int  Highest recorded speed within the current window.
 */
int WindGauge::highest() const
{
    return *std::max_element(readings.begin(), readings.end());
}

/**
 * @brief  Returns the minimum wind speed in the current sliding window.
 *
 * @details
 *  Delegates to std::min_element, which performs a linear scan O(n) over
 *  the deque and returns an iterator to the smallest element.
 *  The iterator is then dereferenced to yield the integer value.
 *
 * @return int  Lowest recorded speed within the current window.
 */
int WindGauge::lowest() const
{
    return *std::min_element(readings.begin(), readings.end());
}

/**
 * @brief  Computes and returns the arithmetic mean of the current window.
 *
 * @details
 *  Uses std::accumulate (from <numeric>) to sum all readings starting
 *  from an initial value of 0. The sum is then cast to double before
 *  dividing by the window size to preserve fractional precision.
 *
 * @return double  Arithmetic mean of all readings in the window.
 */
double WindGauge::average() const
{
    int sum = std::accumulate(readings.begin(), readings.end(), 0);
    return static_cast<double>(sum) / readings.size();
}

// -----------------------------------------------------------------------------
// Output
// -----------------------------------------------------------------------------

/**
 * @brief  Prints a formatted three-line statistical summary to standard output.
 *
 * @details
 *  Calls highest(), lowest(), and average() and prints each result with a
 *  descriptive label. Intended for quick debugging or status reporting.
 *
 * Example output after 5 readings {15, 16, 12, 15, 15}:
 * @code
 *   Highest reading: 16
 *   Lowest reading: 12
 *   Average reading: 14.6
 * @endcode
 */
void WindGauge::dump() const
{
    std::cout << "Highest reading: " << highest() << std::endl;
    std::cout << "Lowest reading: "  << lowest()  << std::endl;
    std::cout << "Average reading: " << average() << std::endl;
}