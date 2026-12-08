## Problem: Binary Search (Easy)
**Link:** https://leetcode.com/problems/binary-search/

### Approach
Since the array is sorted, I used binary search. I keep a left and a right pointer, check the middle element, and then throw away the half that cannot contain the target. I repeat this until I find the target or the pointers cross, in which case I return -1.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
I calculate the middle as left + (right - left) / 2 instead of (left + right) / 2, which avoids integer overflow with very large indexes. Edge cases: a target that is not in the array returns -1, and a single-element array works because the loop condition is left <= right.