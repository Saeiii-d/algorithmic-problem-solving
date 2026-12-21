# 732B - Cormen --- The Best Friend Of a Man

- **Problem:** [732B](https://codeforces.com/contest/732/problem/B)
- **Rating:** 1000
- **Official tags:** dp, greedy
- **Approach:** Greedy
- **Language:** C++17

## Solution

Scan the array from left to right. When two adjacent entries sum to less than the required amount, add exactly their deficit to the current entry. Placing the increase on the current entry fixes the current pair while also helping the next pair; it never creates a new violation in an earlier pair. Increasing by more than the deficit is unnecessary, because any additional increase can instead be deferred until the next pair needs it.

## Complexity

- **Time:** O(n)
- **Space:** O(n)

## Implementation

[solution.cpp](solution.cpp)
