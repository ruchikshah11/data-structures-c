# Queues

Menu-driven C++ implementations of array-based and linked-list-based queues.

## Files

| File | Description | Key Operations / Functions |
| :--- | :--- | :--- |
| [simple_queue.cpp](./simple_queue.cpp) | Simple linear queue using a fixed-size array (`#define n 50`) | `inq()` (insert), `deq()` (delete), `display()`, `update()`, `search()` |
| [circular_queue.cpp](./circular_queue.cpp) | Circular queue using a fixed-size array (`#define n 10`) | `cinq()` (circular insert), `cdeq()` (circular delete), `display()`, `update()`, `search()` |
| [queue_linked_list.cpp](./queue_linked_list.cpp) | Queue using a singly linked list (`*F` front, `*R` rear) | `enq()` (enqueue), `deq()` (dequeue), `display()` |

## Notes

- These programs use legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`) along with `clrscr()`, `getch()`, and `void main()`.
- `queue_linked_list.cpp` allocates nodes using `new(node)` and frees them with `free(temp)`.
