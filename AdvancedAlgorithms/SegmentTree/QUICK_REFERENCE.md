# Segment Tree - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Operation | Time | Space |
|-----------|------|-------|
| **Build** | O(N) | O(4N) |
| **Point Update** | O(log N) | O(4N) |
| **Range Query** | O(log N) | O(4N) |
| **Range Update** | O(log N) | O(4N) |

---

## 💡 Key Concepts

### 1. 4N Size
Why 4N? A complete binary tree with N leaves has 2N-1 nodes. However, Segment Tree is not always complete. In worst case, we need 4N to avoid overflow.

### 2. Lazy Propagation
Delays updates until they are needed.
- **Mark**: Flag node as "needs update".
- **Push**: Propagate flag to children when visiting.

---

## ⚡ Quick Decision Guide

- **Range Min/Max?** → Segment Tree.
- **Range Sum + Point Update?** → Fenwick Tree (Easier).
- **Range Sum + Range Update?** → Segment Tree + Lazy.
