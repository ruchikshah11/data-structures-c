# Sorting

C++ implementations of classic sorting algorithms.

## Files

| File | Description | Key Operations / Functions |
| :--- | :--- | :--- |
| [bubble_sort.cpp](./bubble_sort.cpp) | Menu-driven Bubble Sort (`a[50]`) with pass-by-pass output | `setarray()`, `printarray()`, `bubble()` |
| [insertion_sort.cpp](./insertion_sort.cpp) | Menu-driven Insertion Sort (`a[50]`) with pass-by-pass output | `setarray()`, `printarray()`, `insertion()` |
| [quick_sort.cpp](./quick_sort.cpp) | Recursive Quick Sort (`#define max 30`) printing sublists and pivot placement | `display()`, `quick()` |
| [selection_sort.cpp](./selection_sort.cpp) | Menu-driven Selection Sort (`a[50]`) | `setarray()`, `printarray()`, `selection()` |
| [sorting_algorithms.cpp](./sorting_algorithms.cpp) | Combined menu-driven program (`#define M 10`) with multiple sorting and searching routines | `bsort()` (Bubble), `ssort()` (Selection), `isort()` (Insertion), `msort()` (Merge), `qsort()` (Quick), `Sequential()`, `binary()`, `display()` |

## Notes

- These programs use legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`) along with `clrscr()`, `getch()`, and `void main()`.
