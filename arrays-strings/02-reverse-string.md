## Problem: Reverse String (Easy)
**Link:** https://leetcode.com/problems/reverse-string/

### Approach
I used the two-pointer technique. One pointer starts at the beginning and the other at the end, and I swap the characters they point to, then move both pointers toward the middle until they meet. This reverses the array in place without using extra memory.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Edge case: a single character (or an empty string) needs no swaps, and the loop condition left < right handles this automatically. The problem requires modifying the original array, so I could not create a new reversed copy.