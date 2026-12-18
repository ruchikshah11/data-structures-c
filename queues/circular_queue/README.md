# Circular Queue (Array)

Menu-driven implementation of a circular queue using a fixed-size array (`#define n 10`).

## File

- [circular_queue.cpp](./circular_queue.cpp)

## Operations Implemented

- `cinq()` — Insert an element wrapping around `n`
- `cdeq()` — Remove an element from the front wrapping around `n`
- `display()` — Print elements from `f` to `r`
- `update()` — Replace a matching value in the queue
- `search()` — Search for an item and print its location

## Sample Output

```text
 Enter [1] for Circular Insert Queue
 Enter [2] for Circular Delete Queue
 Enter [3] for Display Queue
 Enter [4] for Update Queue
 Enter [5] for Search Queue
 Enter [6] for Exit Queue
 
 Enter Your Choice==>1

 Enter Item=>100

 Enter Your Choice==>1

 Enter Item=>200

 Enter Your Choice==>3
	100
	200

 Enter Your Choice==>2

 
 Removed item is==>100
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
