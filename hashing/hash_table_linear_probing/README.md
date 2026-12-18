# Hash Table (Linear Probing)

Implements an open-addressing hash table using linear probing with tombstone (`DELETED`) markers.

## File

- [hash_table_linear_probing.cpp](./hash_table_linear_probing.cpp)

## Complexity

- **Average Time:** $O(1)$ for insert, search, delete (at low load factor)
- **Worst Time:** $O(n)$ due to primary clustering

## Sample Output

```text
Hash Table (Linear Probing):
0: EMPTY
1: EMPTY
2: EMPTY
3: 10
4: 17
5: 24
6: 5
Index of 24: 5
Index of 24 after deleting 17: 5
```
