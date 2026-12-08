## Problem: Best Time to Buy and Sell Stock (Easy)
**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
I went through the prices once while keeping track of the lowest price seen so far. For each day, I check whether selling at that day's price (after buying at the lowest price so far) gives a bigger profit than the best one found earlier. This avoids checking every pair of days.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Edge cases: if prices only go down, the profit stays 0, and with a single day there is nothing to sell, so the answer is also 0. My first idea was two nested loops checking every pair, but that would be O(n²) and too slow for large inputs.