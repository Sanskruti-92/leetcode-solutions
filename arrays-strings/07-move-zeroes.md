# Move Zeroes

- **Problem:** Move Zeroes
- **Difficulty:** Easy
- **Topic:** Arrays
- **LeetCode:** https://leetcode.com/problems/move-zeroes/

## Approach
- Use a position variable to track where the next non-zero number should go.
- Move all non-zero numbers to the beginning.
- Fill the remaining positions with zeroes.

## Complexity
- **Time Complexity:** O(n)
- **Space Complexity:** O(1)

## Test Cases
1. Input: [0,1,0,3,12] → Output: [1,3,12,0,0]
2. Input: [0,0,1] → Output: [1,0,0]

## Result
Accepted on LeetCode.