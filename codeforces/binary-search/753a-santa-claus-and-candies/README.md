# 753A - Santa Claus and Candies

- **Problem:** [753A](https://codeforces.com/contest/753/problem/A)
- **Rating:** 1000
- **Official tags:** dp, greedy, math
- **Approach:** Binary search, constructive algorithms
- **Language:** C++17

## Solution

The minimum total for k distinct positive amounts is the triangular number k(k + 1) / 2. Binary search for the largest k whose minimum total does not exceed n. Give the first k - 1 children the amounts 1 through k - 1, and give the last child k plus the remaining candies. This uses exactly n candies while keeping all amounts positive and distinct. No larger group is feasible because its minimum total already exceeds n.

## Complexity

- **Time:** O(log n + k)
- **Space:** O(1) auxiliary

Here, k is the number of amounts printed. The binary search takes O(log n) time and printing the answer takes O(k) time.

## Implementation

[solution.cpp](solution.cpp)
