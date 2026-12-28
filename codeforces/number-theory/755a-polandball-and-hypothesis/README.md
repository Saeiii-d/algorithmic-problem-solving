# 755A - PolandBall and Hypothesis

- **Problem:** [755A](https://codeforces.com/contest/755/problem/A)
- **Rating:** 800
- **Official tags:** brute force, graphs, math, number theory
- **Approach:** Trial division
- **Language:** C++17

## Solution

Search candidate multipliers from 1 through 1000. Test i × n + 1 for primality by trial division and print the first multiplier producing a composite.

## Complexity

- **Time:** O(K√(Kn + 1)), where K ≤ 1000 is the number of candidates
- **Space:** O(1)

## Implementation

[solution.cpp](solution.cpp)
