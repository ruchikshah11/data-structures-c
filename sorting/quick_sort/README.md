# Quick Sort

Recursive Quick Sort implementation (`#define max 30`) showing each sublist and pivot placement step.

## File

- [quick_sort.cpp](./quick_sort.cpp)

## Operations Implemented

- `display(int a[], int low, int up)` — Print elements in range `[low, up]`
- `quick(int a[], int low, int up)` — Partition around `piv = low` and recursively sort left and right sublists

## Sample Output

```text
 enter the limit   5

 enter  elements  5
30
10
50
20
40

 unsorted list is : 	 30	 10	 50	 20	 40
 
 sublist : 	 30	 10	 50	 20	 40-> pivot placed is  -> 30	 20	 10	 30	 50	 40

 sublist : 	 20	 10-> pivot placed is  -> 20	 10	 20

 sublist : 	 50	 40-> pivot placed is  -> 50	 40	 50

 sorted list is : 	 10	 20	 30	 40	 50
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`) with `clrscr()`, `getch()`, and `void main()`.
