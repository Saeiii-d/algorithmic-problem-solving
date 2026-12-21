# 727A - Transformation: from A to B

- **Problem:** [727A](https://codeforces.com/contest/727/problem/A)
- **Rating:** 1000
- **Official tags:** brute force, dfs and similar, math
- **Approach:** Breadth-first search, path reconstruction
- **Language:** C++17

## Solution

Run BFS from the starting number, generating the two permitted forward transformations. Discard values greater than the target, because both operations strictly increase the number. Each generated value has at most one possible predecessor: an even number comes from doubling, and an odd number ending in 1 comes from appending a digit. Store parents to reconstruct the path when the target is found.

## Complexity

- **Time:** O(R) expected
- **Space:** O(R)

Here, R is the number of reachable values no greater than the target explored by BFS. Hash-map operations are expected constant time.

## Implementation

[solution.cpp](solution.cpp)
