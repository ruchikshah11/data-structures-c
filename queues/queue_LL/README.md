# Queue Using Linked List

Menu-driven implementation of a dynamic FIFO queue using a singly linked list (`*F` front, `*R` rear).

## File

- [queue_linked_list.cpp](./queue_linked_list.cpp)

## Operations Implemented

- `enq()` — Allocate a new node and insert at rear `R`
- `deq()` — Remove and free the front node `F`
- `display()` — Print all elements from `F` to `R` along with front/rear counters

## Sample Output

```text
Enter Your Choice :-

1.Enqueue
2.Dequeue
3.Display
4.Exit1
Enter Item10

Enter Your Choice :-

1.Enqueue
2.Dequeue
3.Display
4.Exit1
Enter Item20

Enter Your Choice :-

1.Enqueue
2.Dequeue
3.Display
4.Exit3
Queue Elements Are :-  

	10
	20
	
 F = 0
R = 1
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
