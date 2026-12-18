# Binary Search

Menu-driven implementation of Binary Search on an integer array (`a[50]`).

## File

- [binary_search.cpp](./binary_search.cpp)

## Operations Implemented

- `setarray(int a[], int n)` — Populate `n` array elements
- `printarray(int a[], int n)` — Print all `n` elements
- `binaryse(int a[], int n)` — Search for a target value in a sorted array using binary search

## Sample Output

```text
 Press 1 for Setarray
 Press 2 for Printarray
 Press 3 for Binary Search
 Press 4 for Exit
Enter the Option=>1

Enter limit=>5

Enter the value a=>10
Enter the value a=>20
Enter the value a=>30
Enter the value a=>40
Enter the value a=>50

Enter the Option=>3

 Enter the value=>30

 Element is found 2
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
- Expects sorted input before running `binaryse()`.
