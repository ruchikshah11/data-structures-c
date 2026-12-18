# Array Operations

Demonstrates fundamental 1D array operations: traversal, insertion at an index, deletion at an index, and in-place reversal.

## File

- [array_operations.cpp](./array_operations.cpp)

## Operations Implemented

- `display()` — Print all elements in $O(n)$ time
- `insertAt()` — Shift elements right and insert at a given index in $O(n)$ time
- `deleteAt()` — Remove element at an index and shift left in $O(n)$ time
- `reverseArray()` — Two-pointer in-place reversal in $O(n)$ time and $O(1)$ space

## Sample Output

```text
Initial:
Array elements: 10 20 30 40 50 
After inserting 25 at index 2:
Array elements: 10 20 25 30 40 50 
After deleting element at index 3:
Array elements: 10 20 25 40 50 
After reversing:
Array elements: 50 40 25 20 10 
```
