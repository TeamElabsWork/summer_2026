/**
 * @file    WindGauge.h
 * @brief   Declaration of the WindGauge class — a sliding-window wind speed monitor.
 *
 * @details
 *  WindGauge models a real-world anemometer (wind speed gauge) that tracks
 *  readings over a fixed rolling time window. Only the most recent `period`
 *  readings are retained at any point in time; older readings are automatically
 *  evicted as new ones arrive.
 *
 *  Internally, readings are stored in a std::deque<int>, which provides
 *  efficient O(1) insertion at the back and removal from the front — ideal
 *  for implementing a sliding window.
 *
 *  Public interface summary:
 *  | Method                        | Description                                  |
 *  |-------------------------------|----------------------------------------------|
 *  | WindGauge(int period = 12)    | Construct with a configurable window size.   |
 *  | currentWindSpeed(int speed)   | Record a new reading; evict oldest if needed.|
 *  | highest() const               | Maximum reading in the current window.       |
 *  | lowest()  const               | Minimum reading in the current window.       |
 *  | average() const               | Arithmetic mean of the current window.       |
 *  | dump()    const               | Print a formatted summary to stdout.         |
 *
 * @note    Calling highest(), lowest(), or average() on an empty gauge
 *          (before any readings are recorded) results in undefined behaviour
 *          due to dereferencing end iterators. Ensure at least one reading
 *          has been submitted before querying statistics.
 */

#ifndef WINDGAUGE_H
#define WINDGAUGE_H

#include <deque>

/**
 * @class WindGauge
 * @brief Tracks wind speed statistics over a configurable rolling window.
 *
 * Each time currentWindSpeed() is called, the new reading is appended.
 * If the total number of stored readings exceeds the configured `period`,
 * the oldest reading is dropped from the front of the internal deque,
 * maintaining a fixed-size sliding window at all times.
 */
class WindGauge
{
private:
    /**
     * @brief Maximum number of readings retained at any time.
     *        Older readings beyond this count are evicted automatically.
     */
    int period;

    /**
     * @brief Sliding window of wind speed readings (in the same units as input).
     *
     * A deque is chosen because it supports:
     *   - push_back()  → O(1) insertion of new readings.
     *   - pop_front()  → O(1) eviction of the oldest reading.
     * This makes it more efficient than std::vector for this use case.
     */
    std::deque<int> readings;

public:
    /**
     * @brief Constructs a WindGauge with a given rolling window size.
     *
     * @param period  Number of readings to retain in the sliding window.
     *                Must be a positive integer. Defaults to 12.
     */
    WindGauge(int period = 12);

    /**
     * @brief Records a new wind speed reading into the sliding window.
     *
     * Appends @p speed to the internal deque. If the number of stored
     * readings exceeds `period`, the oldest reading is removed from the front.
     *
     * @param speed  The current wind speed value to record (any integer unit).
     */
    void currentWindSpeed(int speed);

    /**
     * @brief Returns the highest wind speed in the current window.
     *
     * Uses std::max_element over the internal deque.
     *
     * @return Maximum integer value among all readings in the window.
     * @warning Undefined behaviour if called on an empty gauge (no readings yet).
     */
    int highest() const;

    /**
     * @brief Returns the lowest wind speed in the current window.
     *
     * Uses std::min_element over the internal deque.
     *
     * @return Minimum integer value among all readings in the window.
     * @warning Undefined behaviour if called on an empty gauge (no readings yet).
     */
    int lowest() const;

    /**
     * @brief Computes the arithmetic mean of all readings in the current window.
     *
     * Uses std::accumulate to sum readings, then divides by the window size.
     *
     * @return Arithmetic mean as a double for precision.
     * @warning Undefined behaviour if called on an empty gauge (division by zero).
     */
    double average() const;

    /**
     * @brief Prints a formatted statistical summary to standard output.
     *
     * Displays the highest reading, lowest reading, and average reading,
     * each on its own line. Example output:
     * @code
     *   Highest reading: 20
     *   Lowest reading:  15
     *   Average reading: 16.5
     * @endcode
     */
    void dump() const;
};

#endif // WINDGAUGE_H