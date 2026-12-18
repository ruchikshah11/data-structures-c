# Priority Queue

Implements a Priority Queue where elements with the highest priority value are dequeued first.

## File

- [priority_queue.cpp](./priority_queue.cpp)

## Operations Implemented

- `enqueue(int value, int priority)` — Insert item with priority
- `peekHighestIndex()` — Find the highest-priority item
- `dequeue()` — Remove and print the highest-priority item
- `display()` — Print all queued items and their priorities

## Sample Output

```text
Priority Queue:
  Value: 100, Priority: 2
  Value: 200, Priority: 5
  Value: 300, Priority: 1
  Value: 400, Priority: 4
Dequeued value: 200 (priority 5)
Dequeued value: 400 (priority 4)
Priority Queue:
  Value: 100, Priority: 2
  Value: 300, Priority: 1
```
