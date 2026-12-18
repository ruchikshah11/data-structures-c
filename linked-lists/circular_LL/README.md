# Circular Linked List

Implements a circular singly linked list using a `tail` pointer where `tail->next` points to the head node.

## File

- [circular_linked_list.cpp](./circular_linked_list.cpp)

## Operations Implemented

- `insertFront(int val)` — Insert at the head in $O(1)$ time
- `insertEnd(int val)` — Insert at the tail in $O(1)$ time
- `deleteFront()` — Remove the head node in $O(1)$ time
- `display()` — Traverse one full cycle around the circular list

## Sample Output

```text
Circular List: 5 -> 10 -> 20 -> 30 -> (back to head)
After deleting front:
Circular List: 10 -> 20 -> 30 -> (back to head)
```
