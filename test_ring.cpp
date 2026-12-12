#include <cassert>
#include "ring.cpp"
int main() { Ring<int, 2> q; q.push(1); q.push(2); q.push(3); assert(q.pop().value() == 2); assert(q.pop().value() == 3); assert(!q.pop()); }
