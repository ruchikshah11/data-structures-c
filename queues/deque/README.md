# Double-Ended Queue (Deque)

Circular array implementation of a Double-Ended Queue supporting $O(1)$ insertion and deletion at both front and rear ends.

## File

- [deque.cpp](./deque.cpp)

## Operations Implemented

- `insertFront()`, `insertRear()` — Insert at front or rear in $O(1)$ time
- `deleteFront()`, `deleteRear()` — Delete from front or rear in $O(1)$ time
- `display()` — Print all elements from front to rear

## Sample Output

```text
Deque elements: 2 5 10 20 
Deleted from front: 2
Deleted from rear: 20
Deque elements: 5 10 
```
