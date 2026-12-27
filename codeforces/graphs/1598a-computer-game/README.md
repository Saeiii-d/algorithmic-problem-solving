# 1598A - Computer Game

- **Problem:** [1598A](https://codeforces.com/contest/1598/problem/A)
- **Rating:** 800
- **Official tags:** brute force, dfs and similar, dp, implementation
- **Approach:** Breadth-first search
- **Language:** C++17

## Solution

Run BFS from the upper-left cell of the two-row board along the eight permitted directions, enqueueing only free cells and marking them visited. Test whether the lower-right cell was reached.

## Complexity

- **Time:** O(n)
- **Space:** O(n)

## Implementation

[solution.cpp](solution.cpp)
