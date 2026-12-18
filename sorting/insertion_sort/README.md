# Insertion Sort

Menu-driven Insertion Sort implementation (`a[50]`) that displays the array after each pass.

## File

- [insertion_sort.cpp](./insertion_sort.cpp)

## Operations Implemented

- `setarray(int a[], int n)` — Read `n` elements into `a`
- `printarray(int a[], int n)` — Display array elements
- `insertion(int a[], int n)` — Sort in ascending order via insertion and print each pass

## Sample Output

```text
 Press 1 for Setarray
 Press 2 for Printarray
 Press 3 for Insertion Sort
 Press 4 for Exit
Enter the Option=>1

Enter limit=>4

Enter the value a=>40
Enter the value a=>10
Enter the value a=>30
Enter the value a=>20

Enter the Option=>3

Pass =>1

Sorted array 10 40 30 20
Pass =>2

Sorted array 10 30 40 20
Pass =>3

Sorted array 10 20 30 40
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
