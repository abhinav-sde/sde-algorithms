# LRU Cache (Least Recently Used)

## 📌 Pattern Recognition

**Key Characteristics:**
- "Design a data structure..."
- "Get(key) and Put(key, val) in O(1)"
- Evict least recently used item when full.

**When to Use:**
- Caching systems.
- Browser history.

---

## 🎯 Algorithm

### Components
1. **HashMap**: `key -> Node*`. For O(1) access.
2. **Doubly Linked List**: Stores values.
   - **Head**: Most recently used.
   - **Tail**: Least recently used.

### Logic
- **Get(key)**: Check map. If exists, move node to Head. Return val.
- **Put(key, val)**:
  - If exists: Update val, move to Head.
  - If new:
    - If full: Remove Tail, remove from map.
    - Add new node to Head, add to map.

---

## 🎓 Interview Tips

1. **STL**: Can use `std::list` + `std::unordered_map` (easier).
2. **Manual DLL**: Interviewer might ask to implement Node struct manually.

---

## ⚡ Common Mistakes

❌ Forgetting to update Map when removing from List  
❌ Edge cases: Capacity 0, 1
