# data-structures-c

A collection of C++ implementations of fundamental data structures and algorithms, organized into topic folders with documentation for each section.

## Directory Structure

| Folder | Description | Files |
| :--- | :--- | :--- |
| [linked-lists/](./linked-lists/README.md) | Singly linked list, doubly linked list, and list merge/split operations | [singly_linked_list.cpp](./linked-lists/singly_linked_list.cpp), [doubly_linked_list.cpp](./linked-lists/doubly_linked_list.cpp), [merge_split_linked_list.cpp](./linked-lists/merge_split_linked_list.cpp) |
| [queues/](./queues/README.md) | Simple queue, circular queue, and linked-list queue | [simple_queue.cpp](./queues/simple_queue.cpp), [circular_queue.cpp](./queues/circular_queue.cpp), [queue_linked_list.cpp](./queues/queue_linked_list.cpp) |
| [recursion/](./recursion/README.md) | Recursive algorithm examples | [factorial_recursion.cpp](./recursion/factorial_recursion.cpp) |
| [searching/](./searching/README.md) | Linear search and binary search | [binary_search.cpp](./searching/binary_search.cpp), [linear_and_binary_search.cpp](./searching/linear_and_binary_search.cpp) |
| [sorting/](./sorting/README.md) | Bubble, insertion, selection, quick, and combined sorting programs | [bubble_sort.cpp](./sorting/bubble_sort.cpp), [insertion_sort.cpp](./sorting/insertion_sort.cpp), [quick_sort.cpp](./sorting/quick_sort.cpp), [selection_sort.cpp](./sorting/selection_sort.cpp), [sorting_algorithms.cpp](./sorting/sorting_algorithms.cpp) |
| [stacks/](./stacks/README.md) | Array-based and linked-list-based stacks | [stack_array.cpp](./stacks/stack_array.cpp), [stack_linked_list.cpp](./stacks/stack_linked_list.cpp) |

## Environment Notes

- All source files are `.cpp` programs written for legacy Turbo C++ / DOS-style compilers (using headers such as `<iostream.h>`, `<conio.h>`, `clrscr()`, `getch()`, and `void main()`).
- To compile with modern C++ compilers (e.g., `g++`), replace `<iostream.h>` with `<iostream>` plus `using namespace std;`, remove `<conio.h>`/`clrscr()`/`getch()`, and change `void main()` to `int main()`.
