# Red-Black Tree - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Operation | Time | Space |
|-----------|------|-------|
| **Search** | O(log N) | O(N) |
| **Insert** | O(log N) | O(N) |
| **Delete** | O(log N) | O(N) |

---

## 💡 Key Concepts

### 1. Balancing
Ensures the longest path is no more than twice the length of the shortest path.

### 2. Rotations
- **Left Rotate**: Right child becomes parent.
- **Right Rotate**: Left child becomes parent.

---

## ⚡ Quick Decision Guide

- **Need Ordered Map?** → Red-Black Tree (`std::map`).
- **Need K-th Element?** → PBDS (Red-Black Tree variant).
- **Need Range Queries?** → Segment Tree (Better than BST for ranges).
