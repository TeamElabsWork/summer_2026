/**
 * @file    testWindGauge.cpp
 * @brief   Integration test / driver for the WindGauge sliding-window class.
 *
 * @details
 *  This program exercises the WindGauge class through two distinct test phases,
 *  validating both the incremental filling of the window and the rolling
 *  eviction behaviour once the window reaches its maximum capacity (default: 12).
 *
 *  Test Phase 1 — Partial window (5 readings, window capacity = 12):
 *    Readings submitted: 15, 16, 12, 15, 15
 *    All readings fit within the window; no eviction occurs.
 *    Expected dump():
 *      Highest reading: 16
 *      Lowest reading:  12
 *      Average reading: 14.6
 *
 *  Test Phase 2 — Full + overflow window (10 more readings, 15 total submitted):
 *    Additional readings: 16, 17, 16, 16, 20, 17, 16, 15, 16, 20
 *    Window retains only the most recent 12 readings; the first 3 from Phase 1
 *    (15, 16, 12) are evicted.
 *    Active window: 15, 15, 16, 17, 16, 16, 20, 17, 16, 15, 16, 20
 *    Expected dump():
 *      Highest reading: 20
 *      Lowest reading:  15
 *      Average reading: 16.583...
 *
 * @note    Compile alongside WindGauge.cpp and WindGauge.h:
 * @code
 *   g++ -o testWindGauge testWindGauge.cpp WindGauge.cpp
 *   ./testWindGauge
 * @endcode
 */

#include "WindGauge.h"

int main()
{
    // -------------------------------------------------------------------------
    // Create a WindGauge with the default rolling window of 12 readings.
    // -------------------------------------------------------------------------
    WindGauge gauge;

    // =========================================================================
    // Phase 1: Submit 5 wind speed readings (window is not yet full).
    //          All values are retained; statistics reflect all 5 readings.
    // =========================================================================
    gauge.currentWindSpeed(15);
    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(12);
    gauge.currentWindSpeed(15);
    gauge.currentWindSpeed(15);

    // Print statistics for the current 5-reading window
    gauge.dump();

    // =========================================================================
    // Phase 2: Submit 10 more readings (window overflows; eviction begins).
    //          Once the 13th reading is submitted, the oldest reading (15)
    //          is evicted. Rolling eviction continues with each new reading.
    // =========================================================================
    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(17);
    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(20);
    gauge.currentWindSpeed(17);
    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(15);
    gauge.currentWindSpeed(16);
    gauge.currentWindSpeed(20);

    // Print statistics for the final 12-reading sliding window
    gauge.dump();

    return 0;
}