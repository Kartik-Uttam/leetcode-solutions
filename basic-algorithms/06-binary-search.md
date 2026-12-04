## Problem: Binary Search (Easy)
**Link:** https://leetcode.com/problems/binary-search/

### Approach
Checked the middle element and discarded one half each time.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Used lo + (hi - lo) / 2 to avoid overflow.
