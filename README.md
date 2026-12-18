# data-structures-c

A comprehensive collection of Data Structures and Algorithms in C++, organized by category. Every individual topic has its own folder containing its `.cpp` implementation and a `README.md` with complexity notes and sample output.

## Categories

| Category | Description | Topics |
| :--- | :--- | :--- |
| [arrays/](./arrays/README.md) | 1D array operations, 2D matrices, and sparse matrices | [array_operations](./arrays/array_operations/README.md), [matrix_operations](./arrays/matrix_operations/README.md), [sparse_matrix](./arrays/sparse_matrix/README.md) |
| [linked-lists/](./linked-lists/README.md) | Singly, doubly, circular, merge/split, and reversal | [singly_LL](./linked-lists/singly_LL/README.md), [doubly_LL](./linked-lists/doubly_LL/README.md), [circular_LL](./linked-lists/circular_LL/README.md), [merge_split_LL](./linked-lists/merge_split_LL/README.md), [reverse_LL](./linked-lists/reverse_LL/README.md) |
| [stacks/](./stacks/README.md) | Array/linked-list stacks and expression/bracket problems | [stack_array](./stacks/stack_array/README.md), [stack_LL](./stacks/stack_LL/README.md), [infix_to_postfix](./stacks/infix_to_postfix/README.md), [postfix_evaluation](./stacks/postfix_evaluation/README.md), [balanced_parentheses](./stacks/balanced_parentheses/README.md) |
| [queues/](./queues/README.md) | Simple, circular, linked-list, deque, and priority queues | [simple_queue](./queues/simple_queue/README.md), [circular_queue](./queues/circular_queue/README.md), [queue_LL](./queues/queue_LL/README.md), [deque](./queues/deque/README.md), [priority_queue](./queues/priority_queue/README.md) |
| [recursion/](./recursion/README.md) | Factorial, Fibonacci, Tower of Hanoi, and GCD | [factorial_recursion](./recursion/factorial_recursion/README.md), [fibonacci_recursion](./recursion/fibonacci_recursion/README.md), [tower_of_hanoi](./recursion/tower_of_hanoi/README.md), [gcd_recursion](./recursion/gcd_recursion/README.md) |
| [searching/](./searching/README.md) | Linear, binary, and interpolation search | [linear_search](./searching/linear_search/README.md), [binary_search](./searching/binary_search/README.md), [linear_and_binary_search](./searching/linear_and_binary_search/README.md), [interpolation_search](./searching/interpolation_search/README.md) |
| [sorting/](./sorting/README.md) | Bubble, insertion, selection, quick, merge, heap, counting | [bubble_sort](./sorting/bubble_sort/README.md), [insertion_sort](./sorting/insertion_sort/README.md), [selection_sort](./sorting/selection_sort/README.md), [quick_sort](./sorting/quick_sort/README.md), [merge_sort](./sorting/merge_sort/README.md), [heap_sort](./sorting/heap_sort/README.md), [counting_sort](./sorting/counting_sort/README.md), [sorting_algorithms](./sorting/sorting_algorithms/README.md) |
| [trees/](./trees/README.md) | Binary tree traversals, BST, AVL tree, Binary Heap, Trie | [binary_tree_traversals](./trees/binary_tree_traversals/README.md), [binary_search_tree](./trees/binary_search_tree/README.md), [avl_tree](./trees/avl_tree/README.md), [binary_heap](./trees/binary_heap/README.md), [trie](./trees/trie/README.md) |
| [graphs/](./graphs/README.md) | Representations, BFS, DFS, Dijkstra, MST, topological sort | [graph_representation](./graphs/graph_representation/README.md), [bfs](./graphs/bfs/README.md), [dfs](./graphs/dfs/README.md), [dijkstra](./graphs/dijkstra/README.md), [kruskal_mst](./graphs/kruskal_mst/README.md), [prim_mst](./graphs/prim_mst/README.md), [topological_sort](./graphs/topological_sort/README.md) |
| [hashing/](./hashing/README.md) | Hash tables with chaining and linear probing | [hash_table_chaining](./hashing/hash_table_chaining/README.md), [hash_table_linear_probing](./hashing/hash_table_linear_probing/README.md) |
| [dynamic-programming/](./dynamic-programming/README.md) | Tabulation DP problems | [knapsack_01](./dynamic-programming/knapsack_01/README.md), [longest_common_subsequence](./dynamic-programming/longest_common_subsequence/README.md) |
| [greedy/](./greedy/README.md) | Greedy optimization problems | [activity_selection](./greedy/activity_selection/README.md), [fractional_knapsack](./greedy/fractional_knapsack/README.md) |
| [backtracking/](./backtracking/README.md) | Backtracking search problems | [n_queens](./backtracking/n_queens/README.md), [rat_in_a_maze](./backtracking/rat_in_a_maze/README.md) |

## Environment Notes

- **Newly added topic programs** use standard C++ (`#include <iostream>`, `int main()`) and compile with modern C++ compilers (`g++`, `clang++`, MSVC).
- **Original legacy programs** (`singly_LL`, `doubly_LL`, `merge_split_LL`, `stack_array`, `stack_LL`, `simple_queue`, `circular_queue`, `queue_LL`, `factorial_recursion`, `binary_search`, `linear_and_binary_search`, `bubble_sort`, `insertion_sort`, `selection_sort`, `quick_sort`, `sorting_algorithms`) use Turbo C++ headers (`<iostream.h>`, `<conio.h>`, `clrscr()`, `getch()`, `void main()`).
