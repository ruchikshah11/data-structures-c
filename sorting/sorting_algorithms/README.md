# Combined Sorting & Searching Algorithms

All-in-one menu-driven program (`#define M 10`) combining Bubble Sort, Selection Sort, Insertion Sort, Merge Sort, Quick Sort, Sequential Search, and Binary Search.

## File

- [sorting_algorithms.cpp](./sorting_algorithms.cpp)

## Operations Implemented

- `bsort()` — Bubble Sort
- `ssort()` — Selection Sort
- `isort()` — Insertion Sort
- `msort()` — Iterative Merge Sort
- `qsort(int a[], int first, int last)` — Recursive Quick Sort
- `Sequential()` / `binary()` — Sequential and Binary Search
- `display()` — Print array `a[0..n-1]`

## Sample Output

```text
Enter the Limit for Array :- 4

a[0] = 40

a[1] = 10

a[2] = 30

a[3] = 20

1.Bubble Sort
2.Selection Sort
3.Insertion Sort
4.Merge Sort
5.Quick Sort
6.Sequential Sort 
7.Binnary
8.Display
9.Exit
Enter Your Choice:-1

Enter Your Choice:-8

a[0] = 10
a[1] = 20
a[2] = 30
a[3] = 40
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
