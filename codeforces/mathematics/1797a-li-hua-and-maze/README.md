# 1797A - Li Hua and Maze

- **Problem:** [1797A](https://codeforces.com/contest/1797/problem/A)
- **Rating:** 800
- **Official tags:** constructive algorithms, flows, graphs, greedy, implementation
- **Approach:** Grid degree, case analysis
- **Language:** C++17

## Solution

Compute the number of available orthogonal neighbors of each endpoint by subtracting one for each boundary it lies on. The smaller degree gives the minimum number of removals.

## Complexity

- **Time:** O(1)
- **Space:** O(1)

## Implementation

[solution.cpp](solution.cpp)
