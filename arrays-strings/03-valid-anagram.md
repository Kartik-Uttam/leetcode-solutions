## Problem: Valid Anagram (Easy)
**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
Kept 26 letter counters. First string adds, second subtracts. All must end at 0.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Different lengths are rejected first.
