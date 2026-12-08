##Problem: Reverse a Linked List (Easy)

**Link:** https://leetcode.com/problems/reverse-linked-list/

###Approach

I used three pointers: prev, current, and next to reverse the linked list iteratively. I saved the next node before changing the current node's pointer to point to the previous node. Then I moved the pointers forward until I reached the end of the list. Finally, prev becomes the new head of the reversed linked list.

###Complexity
Time: O(n)
Space: O(1)
###Notes

Edge cases: if the linked list is empty or contains only one node, it remains unchanged. I used an iterative approach instead of recursion to avoid using extra stack space. The solution works by reversing the links between nodes rather than creating a new linked list.