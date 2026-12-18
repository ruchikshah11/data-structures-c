# Sparse Matrix Representation

Stores a sparse 2D matrix compactly using `(row, col, value)` triplets for non-zero elements.

## File

- [sparse_matrix.cpp](./sparse_matrix.cpp)

## Concept

- Header row stores total rows, total columns, and number of non-zero entries.
- Subsequent rows store each non-zero element's `(row, col, value)`.

## Sample Output

```text
Sparse Matrix Triplet Representation (Row Col Value):
4	5	6
0	2	3
0	4	4
1	2	5
1	3	7
3	1	2
3	2	6
```
