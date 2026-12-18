# Doubly Linked List

Menu-driven implementation of a doubly linked list using `struct node` (`data`, `*next`, `*prev`).

## File

- [doubly_linked_list.cpp](./doubly_linked_list.cpp)

## Operations Implemented

- `create()` — Append a node with `prev` and `next` links
- `print()` — Traverse and display all node values
- `count()` — Count total nodes in the list
- `oe()` — Check whether each node's value is even or odd
- `insF()`, `insA()`, `insL()` — Insert at front, after a position, or at the end
- `delF()`, `delA()`, `delL()` — Delete from front, at a position, or at the end

## Sample Output

```text
press 1 for Create
press 2 for print
press 3 for count
press 4 for oddeven
press 5 for DelF
press 7 for DelA
press 8 for DelL
press 9 for InsF
press 10 for InsA
press 11 for InsL
press 6 for exit
Enter ->1

Enter value ->15

Enter ->1

Enter value ->20

Enter ->9

Enter value ->5

Inserted at 1st

Enter ->2


Items are 	5	15	20
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
