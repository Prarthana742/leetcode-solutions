## Problem: Two Sum (Easy)
**Link:** https://leetcode.com/problems/two-sum/

### Approach
I used a brute-force approach with two nested loops. For each number, I check every number after it to see if the two add up to the target. When I find a pair, I return their positions.

### Complexity
- Time: O(n²)
- Space: O(1)

### Notes
Edge case: the same number can appear twice (like [3, 3] with target 6), and the loop handles it because j starts after i. A faster approach for next time is a hash table, which would make it O(n).