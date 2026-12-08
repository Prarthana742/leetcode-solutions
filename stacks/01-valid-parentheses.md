##Problem: Valid Parentheses (Easy)

**Link**: https://leetcode.com/problems/valid-parentheses/

###Approach

I used a stack to keep track of opening brackets. Whenever I encounter an opening bracket, I push it onto the stack. When I encounter a closing bracket, I check whether it matches the opening bracket at the top of the stack. If it matches, I pop it; otherwise, the string is invalid. At the end, the stack must be empty for the string to be valid.

###Complexity
Time: O(n)
Space: O(n)

###Notes

Edge cases: if a closing bracket appears without an opening bracket, the string is invalid. If an opening bracket is never closed, the string is also invalid. Different types of brackets must match correctly, and their order matters. For example, ([)] is invalid even though all brackets have matching types.