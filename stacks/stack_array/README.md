# Stack Using Array

Menu-driven implementation of a LIFO stack using a fixed-size integer array (`#define n 5`).

## File

- [stack_array.cpp](./stack_array.cpp)

## Operations Implemented

- `push()` — Push an element onto the top of the stack (checks for overflow when `top == n - 1`)
- `pop()` — Pop the top element from the stack (checks for underflow when `top == -1`)
- `display()` — Print all stack elements from `top` down to `0`

## Sample Output

```text
  Enter [1] for Push
  Enter [2] for Pop 
  Enter [3] for Display
  Enter [4] for Exit
 
 Enter Choice==>1

 Enter Value==>10

 Enter Choice==>1

 Enter Value==>20

 Enter Choice==>3
	20	10
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
