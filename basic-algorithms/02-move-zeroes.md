## Problem: Move Zeroes (Easy)
**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
I used a position pointer that marks where the next non-zero number should go. I go through the array once, copy every non-zero number to the position pointer's spot, and move the pointer forward. After that, I fill all the remaining spots with zeros. This keeps the order of the non-zero numbers and works in place.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Edge cases: an array with no zeros stays the same, and an array with a single zero also stays the same. A cleaner approach for next time is to swap each non-zero number with the position pointer's spot in a single pass, which avoids the second loop.