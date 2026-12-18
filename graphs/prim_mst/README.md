# Prim's Minimum Spanning Tree (MST)

Grows a Minimum Spanning Tree greedily from vertex `0` by repeatedly picking the minimum-weight edge crossing the cut.

## File

- [prim_mst.cpp](./prim_mst.cpp)

## Complexity

- **Time Complexity:** $O(V^2)$ (using adjacency matrix)
- **Space Complexity:** $O(V)$

## Sample Output

```text
Edges in Prim's MST:
  0 - 1 (weight 10)
  3 - 2 (weight 4)
  0 - 3 (weight 5)
Total MST Weight: 19
```
