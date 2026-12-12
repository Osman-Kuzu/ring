#include <array>
#include <iostream>
#include <optional>

template <typename T, std::size_t Capacity>
class Ring {
    std::array<T, Capacity> data{};
    std::size_t head = 0, size = 0;
public:
    void push(T value) { data[(head + size) % Capacity] = value; if (size < Capacity) ++size; else head = (head + 1) % Capacity; }
    std::optional<T> pop() { if (!size) return {}; T value = data[head]; head = (head + 1) % Capacity; --size; return value; }
    std::size_t count() const { return size; }
};

#ifndef TOOL_NO_MAIN
int main() { Ring<int, 3> queue; queue.push(10); queue.push(20); queue.push(30); queue.pop(); queue.push(40); while (auto value = queue.pop()) std::cout << *value << ' '; std::cout << '\n'; }
#endif
