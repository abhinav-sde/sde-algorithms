# Disjoint Set - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Operation | Time | Space |
|-----------|------|-------|
| **Find** | O(α(N)) | O(N) |
| **Union** | O(α(N)) | O(N) |

*α(N) is Inverse Ackermann function, effectively <= 4 for all practical N.*

---

## 💡 Key Concepts

### 1. Path Compression
Flattens the tree structure. After a few finds, the tree becomes very flat (depth 1 or 2).

### 2. Union by Rank/Size
Prevents creating linked lists. Always keeps tree balanced.

---

## ⚡ Quick Decision Guide

- **Dynamic Connectivity?** → DSU.
- **Cycle in Undirected Graph?** → DSU.
- **MST?** → Kruskal (uses DSU).
