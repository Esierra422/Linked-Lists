# Linked-Lists
A Linked List is a dynamic, non-contiguous data structure that stores data using Nodes.

Nodes are a class that contains data and a pointer(s) to other nodes. A singly Linked List contains a pointer to the next node.
A doubly Linked List contains pointers to the next node AND the previous node.

This data structure is useful when you are working with data constantly requires insertions and deletions, as these operations are inexpensive without changing the entire structure of the list.

# Time Complexity (Singly vs Doubly)

Traversing to the last node in a linked list would take O(n) time, where n is the size of the linked list. We can optimize this by keeping a pointer to the last node in the linked list (call a tail). A tail pointer provides direct access to the last node, making insertion at the tail O(1). Doubly linked lists also have pointers to previous nodes, allowing traversal in both directions and making certain deletion operations more efficient.
 
## Singly Linked List Time Complexity

### Insertion

| Operation | Time Complexity (Without Tail) | Time Complexity (With Tail) | Explanation |
|---|---|---|---|
| Insert at Head | O(1) | O(1) | Updates only the head pointer. |
| Insert at Tail | O(n) | O(1) | Without a tail pointer, you must traverse all nodes. |
| Insert at Middle / Index | O(n) | O(n) | Traversal to the index takes O(n); pointer updates take O(1). |

### Deletion

| Operation | Time Complexity (Without Tail) | Time Complexity (With Tail) | Explanation |
|---|---|---|---|
| Delete at Head | O(1) | O(1) | Moves head to head.next. |
| *Delete at Tail | O(n) | O(n) | A singly linked list must traverse to find the second-to-last node, even with a tail pointer. |
| Delete at Middle / Index | O(n) | O(n) | Requires searching for the target or preceding node. |

*Note that node deletion will always be O(1), but the process of deleting at a tail node requires traversal, which is O(n).
