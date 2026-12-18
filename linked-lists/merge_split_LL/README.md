# Merge & Split Linked Lists

Menu-driven implementation demonstrating merging two singly linked lists (`*M` and `*A`) and splitting a list at a given position.

## File

- [merge_split_linked_list.cpp](./merge_split_linked_list.cpp)

## Operations Implemented

- `create(int flag)` — Append a node to the first list (`flag = 1`) or second list (`flag = 2`)
- `print(int flag)` — Display elements of the first or second list
- `merge()` — Concatenate the second list `*A` onto the end of `*M`
- `split()` — Split `*M` after a specified position `pos` into `*M` and `*A`

## Sample Output

```text
press 1 for Create first list
press 2 for Create second list
press 3 for print first list
press 4 for print second list
press 5 for merge
press 6 for split
press 7 for exit
Enter ->1

Enter value ->10

Enter ->1

Enter value ->20

Enter ->2

Enter value ->30

Enter ->5

Enter ->3

Items are ->
	-->10	-->20	-->30
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
