# 1020B - Badge

- **Problem:** [1020B](https://codeforces.com/contest/1020/problem/B)
- **Rating:** 1000
- **Official tags:** brute force, dfs and similar, graphs
- **Approach:** Depth-first search, functional graphs
- **Language:** C++17

## Solution

Each student points to exactly one other student, so the graph can be stored as a single successor array. For each starting student, run a DFS with a fresh visited array, following successive pointers until the next vertex has already been visited. This is precisely the first repeated vertex in the chain, and therefore the required answer for that start.

## Complexity

- **Time:** O(n²)
- **Space:** O(n)

Each traversal visits at most n vertices, and there are n starting vertices. The successor array, visited array and recursion stack each use at most O(n) space.

## Implementation

[solution.cpp](solution.cpp)
