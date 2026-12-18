# Activity Selection (Greedy)

Selects the maximum number of non-overlapping activities by greedily picking the earliest finishing activity.

## File

- [activity_selection.cpp](./activity_selection.cpp)

## Complexity

- **Time Complexity:** $O(n \log n)$ (sorting by finish time)
- **Space Complexity:** $O(1)$ auxiliary

## Sample Output

```text
Selected activities (start, finish):
  (1, 2)
  (3, 4)
  (5, 7)
  (8, 9)
```
