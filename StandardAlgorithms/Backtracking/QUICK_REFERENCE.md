# Backtracking - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Algorithm | Time | Space |
|-----------|------|-------|
| **Permutations** | O(N!) | O(N) |
| **Subsets** | O(2^N) | O(N) |
| **N-Queens** | O(N!) | O(N) |
| **Sudoku** | O(9^M) | O(81) |

---

## 💡 Key Strategies

### 1. Pruning
Stop recursion early if current path cannot lead to solution.
**Example**: In N-Queens, if row is attacked, don't place queen.

### 2. State Management
- **Pass by Reference**: Efficient, but need manual backtrack.
- **Pass by Value**: Easier, but slow (copy overhead).

---

## ⚡ Quick Decision Guide

- **Find ALL solutions?** → Backtracking.
- **Find BEST solution?** → DP or Greedy.
- **Find ANY solution?** → Backtracking (return true on first).
