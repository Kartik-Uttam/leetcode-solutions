## Problem: Longest Common Prefix (Easy)
**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
Compared every string with the first one, character by character, and shortened the prefix on a mismatch.

### Complexity
- Time: O(n*m)
- Space: O(m)

### Notes
If the first letters differ, the answer is empty.
