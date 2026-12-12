# ring

Small producer and consumer queues need bounded storage with predictable overwrite behavior.

```
g++ -std=c++17 -Wall -Wextra -Werror ring.cpp -o ring.exe && ring.exe
```

```
20 30 40
```

The command exits successfully when the input passes the check.

```
g++ -std=c++17 -Wall -Wextra -Werror -DTOOL_NO_MAIN ring.cpp test_ring.cpp -o test_ring.exe
test_ring.exe
```

No third-party libraries are used.

What is not built yet is in [ROADMAP.md](ROADMAP.md): iterators, move-only values, and explicit full or empty status codes.
