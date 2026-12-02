# Reverse Linked List (Bonus)

- **Problem:** Reverse Linked List
- **Difficulty:** Easy
- **Topic:** Linked List
- **LeetCode:** https://leetcode.com/problems/reverse-linked-list/

## Approach

1. Use three pointers: `previous`, `current`, and `nextNode`.
2. Save the next node before changing the link.
3. Reverse the current node's link.
4. Move the pointers forward.
5. Return `previous` as the new head.

## Complexity

- **Time Complexity:** O(n)
- **Space Complexity:** O(1)

## Test Cases

| Input | Expected Output |
|---|---|
| [1, 2, 3, 4, 5] | [5, 4, 3, 2, 1] |
| [1] | [1] |

## Result

Accepted on LeetCode (if your submission was accepted).
