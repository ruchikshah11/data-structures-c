# Stacks

Menu-driven C++ implementations of array-based and linked-list-based stacks.

## Files

| File | Description | Key Operations / Functions |
| :--- | :--- | :--- |
| [stack_array.cpp](./stack_array.cpp) | Stack using a fixed-size array (`#define n 5`) | `push()`, `pop()`, `display()` |
| [stack_linked_list.cpp](./stack_linked_list.cpp) | Stack using a singly linked list (`*Top`) | `push()`, `pop()`, `display()` |

## Notes

- These programs use legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`) along with `clrscr()`, `getch()`, and `void main()`.
- `stack_linked_list.cpp` allocates nodes using `new(node)` and frees them with `free(temp)`.
