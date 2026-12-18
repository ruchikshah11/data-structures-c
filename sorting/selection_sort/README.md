# Selection Sort

Menu-driven Selection Sort implementation (`a[50]`).

## File

- [selection_sort.cpp](./selection_sort.cpp)

## Operations Implemented

- `setarray(int a[], int n)` — Read `n` elements into `a`
- `printarray(int a[], int n)` — Display array elements
- `selection(int a[], int n)` — Select minimum element and swap into position, then print the sorted array

## Sample Output

```text
 Press 1 for Setarray
 Press 2 for Printarray
 Press 3 for Selection Sort
 Press 4 for Exit
Enter the Option=>1

Enter limit=>4

Enter the value a=>40
Enter the value a=>20
Enter the value a=>10
Enter the value a=>30

Enter the Option=>3

Sorted array
 10
 20
 30
 40
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
