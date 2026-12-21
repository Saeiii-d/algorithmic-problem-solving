# 500A - New Year Transportation

- **Problem:** [500A](https://codeforces.com/contest/500/problem/A)
- **Rating:** 1000
- **Official tags:** dfs and similar, graphs, implementation
- **Approach:** Graph traversal, implementation
- **Language:** C++17

## Solution

Store the forward jumps and follow the unique path from cell 1. Every jump moves to a larger index, so once the current cell equals or exceeds the target, no further traversal is needed. The target is reachable exactly when the final index equals it.

The iterative implementation follows the unique path without allocating an adjacency list or using recursion.

## Complexity

- **Time:** O(n)
- **Space:** O(n)

## Implementation

[solution.cpp](solution.cpp)
