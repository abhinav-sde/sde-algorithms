# Square Root Decomposition - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Algorithm | Build | Update | Query |
|-----------|-------|--------|-------|
| **Block Decomp** | O(N) | O(1) | O(√N) |
| **Mo's Algo** | N/A | N/A | O((N+Q)√N) |

---

## 💡 Key Concepts

### 1. The "Square Root" Magic
Dividing N items into √N blocks of size √N minimizes the sum of "block jumps" and "element steps".
`√N + √N = 2√N` is minimized.

### 2. Mo's Ordering
Sort queries `(L, R)`:
1. Block of L: `L / B`
2. Value of R: Ascending (or alternating for optimization)

---

## ⚡ Quick Decision Guide

- **Range Sum + Updates?** → Fenwick/Segment Tree (O(log N) is better than O(√N)).
- **Complex Range Query (e.g. Mode)?** → Mo's Algorithm (SegTree can't do Mode easily).
- **Offline?** → Mo's Algorithm.
