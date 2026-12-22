# 1033A - King Escape

- **Problem:** [1033A](https://codeforces.com/contest/1033/problem/A)
- **Rating:** 1000
- **Official tags:** dfs and similar, graphs, implementation
- **Approach:** Breadth-first search, grid traversal
- **Language:** C++17

## Solution

Treat every unattacked square as a vertex and every legal king move as an edge. Use BFS from the starting square, considering all eight neighboring squares. Skip positions outside the board, positions already visited, and positions sharing a row, column or diagonal with the queen. Mark each safe square when it is enqueued. If the target is reached, a safe path exists; otherwise, the queue eventually becomes empty and all reachable safe squares have been explored.

## Complexity

- **Time:** O(n²)
- **Space:** O(n²)

The board has n² squares. Each safe square is enqueued at most once and has at most eight neighbors. The visited grid and queue require at most O(n²) space.

## Implementation

[solution.cpp](solution.cpp)
