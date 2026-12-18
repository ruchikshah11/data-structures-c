# Singly Linked List

Menu-driven implementation of a singly linked list using `struct node` (`data`, `*next`).

## File

- [singly_linked_list.cpp](./singly_linked_list.cpp)

## Operations Implemented

- `create()` — Append a node to the list
- `print()` — Display all node values
- `count()` — Return total number of nodes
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

Enter value ->10

Enter ->1

Enter value ->21

Enter ->2

Items are ->
	-->10	-->21

Enter ->4

10 is even
21 is odd

Enter ->3
2
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
