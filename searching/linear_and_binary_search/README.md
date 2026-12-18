# Linear & Binary Search

Menu-driven program supporting both Linear Search and Binary Search (`#define n 10`).

## File

- [linear_and_binary_search.cpp](./linear_and_binary_search.cpp)

## Operations Implemented

- `lsearch()` — Sequential search over the array `a`
- `bsearch()` — Sorts the array in ascending order, displays it, and performs binary search

## Sample Output

```text
Enter the Limit of the Array :- 5
a[0] = 40
a[1] = 10
a[2] = 50
a[3] = 20
a[4] = 30

Enter Your Choice
 1. Leaner Search
 2. Binary Search
 3. Exit1
Enter the Item which you want to search :-  50
Item is found:-
Item:-50	Location:-2

Enter Your Choice
 1. Leaner Search
 2. Binary Search
 3. Exit2
Enter the item which you want to Search :-  30

10
20
30
40
50
Item found 
 Item:-30	Position:-2
```

## Notes

- Uses legacy Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `<stdlib.h>`) with `clrscr()`, `getch()`, and `void main()`.
