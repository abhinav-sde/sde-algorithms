# Fenwick Tree - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Operation | Time | Space | Note |
|-----------|------|-------|------|
| **Build** | O(N log N) | O(N) | Can be O(N) optimized |
| **Update** | O(log N) | O(N) | Add value |
| **Query** | O(log N) | O(N) | Prefix Sum |

---

## 💡 Key Concepts

### 1. LSB (Least Significant Bit)
`i & (-i)` extracts the last set bit.
- Example: `12 (1100)` -> `4 (100)`.
- Used to traverse the tree structure implicitly.

### 2. 0-based vs 1-based
- **1-based**: Standard. `i += i & (-i)`.
- **0-based**: `i = i | (i + 1)`. Harder to remember. Stick to 1-based.

---

## ⚡ Quick Decision Guide

- **Range Sum + Updates?** → Fenwick Tree.
- **Range Min/Max?** → Segment Tree (BIT can't do this easily).
- **Inversions?** → Fenwick Tree.
- **2D Range Sum?** → 2D Fenwick Tree.
