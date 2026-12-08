## Problem: Valid Anagram (Easy)
**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
I used a frequency counting array of size 26, one slot for each lowercase letter. For each position, I add 1 for the letter in the first string and subtract 1 for the letter in the second string. If the strings are anagrams, every count ends at zero. I also check the lengths first, because strings of different lengths can never be anagrams.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
The array has a fixed size of 26, so the space does not grow with the input. Edge case: strings of different lengths, which the length check handles right away. A simpler but slower approach is to sort both strings and compare them, which takes O(n log n).