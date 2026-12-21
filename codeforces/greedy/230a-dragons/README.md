# 230A - Dragons

- **Problem:** [230A](https://codeforces.com/contest/230/problem/A)
- **Rating:** 1000
- **Official tags:** greedy, sortings
- **Approach:** Greedy, sorting
- **Language:** C++17

## Solution

Sort the dragons by their required strength. Defeat them in that order, adding each bonus to the current strength. If the weakest remaining dragon cannot be defeated, neither can any stronger remaining dragon. Bonuses are nonnegative, so fighting an available dragon never makes the remaining fights harder.

## Complexity

- **Time:** O(n log n)
- **Space:** O(n)

## Implementation

[solution.cpp](solution.cpp)
