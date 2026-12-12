# ring

Small producer and consumer queues need bounded storage with predictable overwrite behavior.

```
g++ -std=c++17 -Wall -Wextra -Werror ring.cpp -o ring.exe && ring.exe
```

```
20 30 40
```

## How it works

`Ring<T, Capacity>` stores values in a fixed-size array. `push` adds a value until the array fills, then overwrites the oldest entry; `pop` returns the next value as an `optional`. The example shows the oldest item being displaced when a fourth value enters a three-slot queue.

```
g++ -std=c++17 -Wall -Wextra -Werror -DTOOL_NO_MAIN ring.cpp test_ring.cpp -o test_ring.exe
test_ring.exe
```

No third-party libraries are used.

Further work is tracked in [ROADMAP.md](ROADMAP.md).
