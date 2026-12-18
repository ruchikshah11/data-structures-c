# Kruskal's Minimum Spanning Tree (MST)

Finds a Minimum Spanning Tree by sorting edges by weight and detecting cycles with Disjoint Set Union (Union-Find).

## File

- [kruskal_mst.cpp](./kruskal_mst.cpp)

## Complexity

- **Time Complexity:** $O(E \log E)$
- **Space Complexity:** $O(V + E)$

## Sample Output

```text
Edges in Kruskal's MST:
  2 - 3 (weight 4)
  0 - 3 (weight 5)
  0 - 1 (weight 10)
Total MST Weight: 19
```
