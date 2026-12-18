# Bubble Sort

Menu-driven Bubble Sort implementation (`a[50]`) that prints each pass.

## File

- [bubble_sort.cpp](./bubble_sort.cpp)

## Operations Implemented

- `setarray(int a[], int n)` — Read `n` elements into `a`
- `printarray(int a[], int n)` — Display array elements
- `bubble(int a[], int n)` — Compare and swap elements across passes and print the sorted array

## Sample Output

```text
 Press 1 for Setarray
 Press 2 for Printarray
 Press 3 for Bubble Sort
 Press 4 for Exit
Enter the Option=>1

Enter limit=>3

Enter the value a=>30
Enter the value a=>10
Enter the value a=>20

Enter the Option=>3
 Pass =>0
  =>30  =>10  =>20
 Pass =>1
  =>10  =>30  =>20
 Pass =>2
  =>10  =>20  =>30

Sorted array
 30
 20
 10
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
