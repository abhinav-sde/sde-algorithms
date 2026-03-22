# Binary Lifting - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Operation | Time | Space |
|-----------|------|-------|
| **Preprocessing** | O(N log N) | O(N log N) |
| **LCA Query** | O(log N) | O(N log N) |
| **Kth Ancestor** | O(log K) | O(N log N) |

---

## 💡 Key Concepts

### 1. Powers of 2
Any number can be represented as sum of powers of 2.
We precompute jumps of size 1, 2, 4, 8, 16...
To jump 13 steps: Jump 8, then 4, then 1.

### 2. DP State
`up[u][i]` depends on `i-1`.
"My 2^i ancestor is my 2^(i-1) ancestor's 2^(i-1) ancestor."

---

## ⚡ Quick Decision Guide

- **LCA in Static Tree?** → Binary Lifting.
- **LCA in Dynamic Tree?** → Link-Cut Trees (Too hard).
- **Path Aggregates (Max edge)?** → Binary Lifting (augment `up` table).
