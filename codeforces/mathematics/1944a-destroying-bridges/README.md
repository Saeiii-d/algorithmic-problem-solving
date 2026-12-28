# 1944A - Destroying Bridges

- **Problem:** [1944A](https://codeforces.com/contest/1944/problem/A)
- **Rating:** 800
- **Official tags:** graphs, greedy, math
- **Approach:** Complete graph, counting
- **Language:** C++17

## Solution

In a complete graph, isolating vertex one requires removing its n−1 incident edges. With fewer removals, every other vertex remains reachable; print one if the budget suffices, otherwise n.

## Complexity

- **Time:** O(1)
- **Space:** O(1)

## Implementation

[solution.cpp](solution.cpp)
