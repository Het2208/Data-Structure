/*
Problem: 
• A linked list is said to contain a cycle if any node is visited more than once while 
traversing the list. 
• Given a pointer to the head of a linked list, determine if it contains a cycle. 
• If it does, return 1. Otherwise, return 0. 
 
 Example 
 
• Input:  
List : 1 → 2 → 3 → 4 
• Output: 0 
 
• Input: 
List:  
1 → 2 → 3 → 4 
  ↑   ↓ 
   ←----- 
• Output: 1 
 
Explanation 
• In the first example, the list ends normally, so there's no cycle. 
• In the second example, node 4 links back to node 2, creating a loop. Hence, it's a 
cycle. 

*/