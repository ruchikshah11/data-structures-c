# Stack Using Linked List

Menu-driven implementation of a dynamic LIFO stack using a singly linked list (`*Top`).

## File

- [stack_linked_list.cpp](./stack_linked_list.cpp)

## Operations Implemented

- `push()` — Allocate a new node and push it onto `Top`
- `pop()` — Remove and free the `Top` node
- `display()` — Traverse from `Top` and print all elements along with `Top` index

## Sample Output

```text
Enter Your Choice
1.Push
2.Pop
3.Status
4.Display
5.Exit1
Enter item :- 10

Enter Your Choice
1.Push
2.Pop
3.Status
4.Display
5.Exit1
Enter item :- 25

Enter Your Choice
1.Push
2.Pop
3.Status
4.Display
5.Exit3

 Stack Element are :- 
	25
	10

 Top = 1
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
