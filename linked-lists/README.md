# Linked Lists

Menu-driven C++ implementations of singly linked lists, doubly linked lists, and linked-list merge/split operations.

## Files

| File | Description | Key Operations / Functions |
| :--- | :--- | :--- |
| [singly_linked_list.cpp](./singly_linked_list.cpp) | Singly linked list using `struct node` (`data`, `*next`) | `create()`, `print()`, `count()`, `oe()` (odd/even check), `insF()`, `insA()`, `insL()`, `delF()`, `delA()`, `delL()` |
| [doubly_linked_list.cpp](./doubly_linked_list.cpp) | Doubly linked list using `struct node` (`data`, `*next`, `*prev`) | `create()`, `print()`, `count()`, `oe()` (odd/even check), `insF()`, `insA()`, `insL()`, `delF()`, `delA()`, `delL()` |
| [merge_split_linked_list.cpp](./merge_split_linked_list.cpp) | Operations on two singly linked lists (`*M` and `*A`) | `create(int flag)`, `print(int flag)`, `merge()`, `split()` |

## Notes

- These programs use legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`) along with `clrscr()`, `getch()`, and `void main()`.
- Memory is allocated with `malloc` and released with `free`.
