# Lazy Propagation

## 📌 Pattern Recognition

**Key Characteristics:**
- Range Updates (e.g., "Add 5 to all elements in [L, R]")
- Range Queries
- O(log N) per operation

**When to Use:**
- "Update range and query range"
- Standard Segment Tree is O(N) for range update (too slow). Lazy makes it O(log N).

---

## 🎯 Algorithm

### Logic
- **Lazy Node**: Stores pending updates.
- **Push Down**: Before visiting children, push the pending update from current node to children.
- **Update**:
  - If range matches completely, update current node, mark lazy, and return.
  - Else, push down, recurse, and merge.

---

## 🎓 Interview Tips

1. **Complexity**: Explain how Lazy Propagation avoids visiting all nodes in the range.
2. **Clearing Lazy**: Crucial step. Always check `lazy[node] != 0` before processing.

---

## ⚡ Common Mistakes

❌ Forgetting to push down lazy value before returning query result  
❌ Incorrectly updating the lazy value for children (accumulating vs overwriting)
