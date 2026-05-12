# Queue

## What it does
A hand-rolled **FIFO queue** of integers implemented in C++ using `std::vector` as the underlying storage. Supports three operations:

| Method | Description |
|---|---|
| `enqueue(int n)` | Adds `n` to the back of the queue |
| `dequeue()` | Removes and returns the front element |
| `size()` | Returns the number of elements |

## Why it's interesting
While C++ provides `std::queue` in the standard library, building one from scratch makes the FIFO contract tangible. This implementation deliberately uses `std::vector` (a random-access structure) to back a sequential-access abstraction — a useful exercise in understanding the mismatch between data structure internals and the interface they expose.

It also surfaces a real trade-off worth knowing: `erase(begin())` on a vector is **O(N)** because all remaining elements must shift. A production queue would use `std::deque` or a linked list instead — recognising this distinction is an important step in writing performant C++.

## How to run
```bash
g++ -o Queue Queue.cpp
./Queue
```

## License
This project is licensed under the [MIT License](LICENSE).
