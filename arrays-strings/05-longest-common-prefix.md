## Problem: Longest Common Prefix (Easy)
**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
I started by assuming the whole first string is the common prefix. Then I compared it with each of the other strings character by character and shortened the prefix length whenever a mismatch was found. After checking all the strings, the remaining length is the answer.

### Complexity
- Time: O(S), where S is the total number of characters in all strings
- Space: O(1) extra, apart from the result string

### Notes
Edge cases: if there is no common prefix, the result is an empty string, and if there is only one string, that whole string is the answer. I also had to stop the comparison when a string ended early, to avoid reading past its end.