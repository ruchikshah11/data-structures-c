# Simple Queue (Array)

Menu-driven implementation of a linear FIFO queue using a fixed-size array (`#define n 50`).

## File

- [simple_queue.cpp](./simple_queue.cpp)

## Operations Implemented

- `inq()` — Insert an element at the rear
- `deq()` — Remove an element from the front
- `display()` — Display elements from front `f` to rear `r`
- `update()` — Replace a matching value in the queue
- `search()` — Find an item and print its index

## Sample Output

```text
 Enter [1] for Insert Queue
 Enter [2] for Delete Queue
 Enter [3] for Display Queue
 Enter [4] for Update Queue
 Enter [5] for Search Queue
 Enter [6] for Exit Queue
 
 Enter Your Choice==>1

 Enter Item=>10

 Enter Your Choice==>1

 Enter Item=>20

 Enter Your Choice==>3
	10
	20

 Enter Your Choice==>2

 
 Removed item is==>10
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
