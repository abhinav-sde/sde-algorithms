# Divide and Conquer - Quick Reference Cheat Sheet

## 📊 Complexity Chart

| Algorithm | Time | Recurrence |
|-----------|------|------------|
| **Merge Sort** | O(n log n) | T(n) = 2T(n/2) + O(n) |
| **Binary Search** | O(log n) | T(n) = T(n/2) + O(1) |
| **Karatsuba** | O(n^1.585) | T(n) = 3T(n/2) + O(n) |
| **Strassen** | O(n^2.81) | T(n) = 7T(n/2) + O(n^2) |

---

## 💡 Key Strategies

### 1. Master Theorem
`T(n) = aT(n/b) + f(n)`
- If `f(n) < n^log_b(a)`, then `T(n) = O(n^log_b(a))`
- If `f(n) = n^log_b(a)`, then `T(n) = O(n^log_b(a) * log n)`
- If `f(n) > n^log_b(a)`, then `T(n) = O(f(n))`

### 2. Merge Step
The heavy lifting usually happens in the **Combine** step (e.g., Merge Sort).

### 3. Partition Step
Sometimes heavy lifting is in **Divide** step (e.g., Quick Sort).

---

## ⚡ Quick Decision Guide

- **Sort?** → Merge/Quick Sort.
- **Multiply Large Numbers?** → Karatsuba.
- **Closest Points?** → D&C Geometry.
- **Count Inversions?** → Merge Sort modification.
