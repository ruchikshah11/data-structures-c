# Hash Table (Separate Chaining)

Implements a hash table resolving collisions with linked lists (`std::list`) per bucket.

## File

- [hash_table_chaining.cpp](./hash_table_chaining.cpp)

## Complexity

- **Average Time:** $O(1 + \alpha)$ for insert, search, delete ($\alpha$ = load factor)
- **Worst Time:** $O(n)$ when all keys collide into one bucket

## Sample Output

```text
Hash Table (Separate Chaining):
0: 7 -> NULL
1: 15 -> 22 -> NULL
2: NULL
3: 10 -> 17 -> NULL
4: NULL
5: NULL
6: 20 -> NULL
Search 15: Found
Search 15 after deletion: Not Found
```
