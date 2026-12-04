## Problem: Reverse Linked List (Easy)
**Link:** https://leetcode.com/problems/reverse-linked-list/

### Approach
Used prev, curr and next pointers to flip each node's link.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Save next before changing the link, or the list is lost.
