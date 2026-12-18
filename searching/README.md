# Searching

Menu-driven C++ implementations of Linear Search and Binary Search on integer arrays.

## Files

| File | Description | Key Operations / Functions |
| :--- | :--- | :--- |
| [binary_search.cpp](./binary_search.cpp) | Binary search on an array of up to 50 integers (`a[50]`) | `setarray()`, `printarray()`, `binaryse()` |
| [linear_and_binary_search.cpp](./linear_and_binary_search.cpp) | Combined Linear Search and Binary Search (`#define n 10`) | `lsearch()`, `bsearch()` (sorts the array before performing binary search) |

## Notes

- These programs use legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`) along with `clrscr()`, `getch()`, and `void main()`.
- `binary_search.cpp` expects the input array to already be sorted before running `binaryse()`.
