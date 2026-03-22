# Common Design Mistakes

## 1️⃣ Complexity Requirements

### ❌ Mistake: O(N) operations
**Problem**: Using `vector` erase for LRU (O(N)).
**Fix**: Must use `list` (Doubly Linked List) for O(1) removal.

## 2️⃣ Edge Cases

### ❌ Mistake: Capacity 0
**Problem**: Code crashes or behaves weirdly.
**Fix**: Check `if (capacity == 0) return;`.

## 3️⃣ Memory

### ❌ Mistake: Memory Leaks
**Problem**: `new Node` without delete.
**Fix**: Use STL containers (`std::list`) to handle memory automatically.
