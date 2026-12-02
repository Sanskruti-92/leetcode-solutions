# Valid Parentheses

- **Problem:** Valid Parentheses
- **Difficulty:** Easy
- **Topic:** Stack
- **LeetCode:** https://leetcode.com/problems/valid-parentheses/

## Approach
- Use an array as a stack.
- Push opening brackets onto the stack.
- For closing brackets, check whether the top bracket matches.
- If all brackets match and the stack is empty, return true.

## Complexity
- **Time Complexity:** O(n)
- **Space Complexity:** O(n)

## Test Cases
1. Input: "()[]{}" → Output: true
2. Input: "(]" → Output: false

## Result
Accepted on LeetCode.