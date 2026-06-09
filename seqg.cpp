#include <vector>
#include <algorithm>
using namespace std;

vector<long long> getProcessTime(const vector<int>& time) {
    int n = time.size();
    // If no tasks, both cores process 0 time
    if (n == 0) return {0, 0};

    // dp1_latch1[i] = total time for core1 from i..end if core1 has latch at i
    // dp2_latch1[i] = total time for core2 from i..end if core1 has latch at i
    // Similarly for latch held by core2:
    // dp1_latch2[i], dp2_latch2[i] for core1 and core2 totals when core2 controls at i.
    vector<long long> dp1_latch1(n+1), dp2_latch1(n+1);
    vector<long long> dp1_latch2(n+1), dp2_latch2(n+1);

    // Base case: no tasks remaining
    dp1_latch1[n] = dp2_latch1[n] = 0;
    dp1_latch2[n] = dp2_latch2[n] = 0;

    // Fill DP table from last task backward
    for (int i = n - 1; i >= 0; --i) {
        // Case: Core1 holds latch at task i
        // Option 1: Core1 takes task[i]
        long long core1_take = time[i] + dp1_latch2[i+1];    // core1 gets current + future when latch to core2
        long long core2_take = dp2_latch2[i+1];
        // Option 2: Core1 gives task[i] to Core2
        long long core1_give = dp1_latch1[i+1];              // core1 gets future while keeping latch
        long long core2_give = (long long)time[i] + dp2_latch1[i+1];
        // Choose the option where Core1's total is maximized
        if (core1_take >= core1_give) {
            dp1_latch1[i] = core1_take;
            dp2_latch1[i] = core2_take;
        } else {
            dp1_latch1[i] = core1_give;
            dp2_latch1[i] = core2_give;
        }

        // Case: Core2 holds latch at task i
        // Option 1: Core2 takes task[i]
        long long core2_take2 = time[i] + dp2_latch1[i+1];   // core2 gets current + future when latch to core1
        long long core1_take2 = dp1_latch1[i+1];
        // Option 2: Core2 gives task[i] to Core1
        long long core2_give2 = dp2_latch2[i+1];             // core2 gets future while keeping latch
        long long core1_give2 = (long long)time[i] + dp1_latch2[i+1];
        // Choose the option where Core2's total is maximized
        if (core2_take2 >= core2_give2) {
            dp2_latch2[i] = core2_take2;
            dp1_latch2[i] = core1_take2;
        } else {
            dp2_latch2[i] = core2_give2;
            dp1_latch2[i] = core1_give2;
        }
    }

    // Initial state: Core1 holds the latch at task 0
    long long totalCore1 = dp1_latch1[0];
    long long totalCore2 = dp2_latch1[0];
    return { totalCore1, totalCore2 };
}