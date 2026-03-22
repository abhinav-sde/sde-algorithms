# Standard Divide and Conquer

## 📌 Pattern Recognition

**Key Characteristics:**
- Divide problem into subproblems
- Solve subproblems recursively
- Combine results
- T(n) = aT(n/b) + f(n)

---

## 🎯 Algorithms

### 1. Merge Sort
- **Divide**: Split array in half.
- **Conquer**: Sort halves.
- **Combine**: Merge sorted halves.
- **Time**: O(n log n)

### 2. Power(x, n)
- **Divide**: `x^n = x^(n/2) * x^(n/2)`
- **Combine**: Multiply results.
- **Time**: O(log n)

### 3. Maximum Subarray (D&C)
- **Logic**: Max sum is in left half, right half, or crossing mid.
- **Time**: O(n log n) (Kadane is O(n), but this is good practice).

---

## 🎓 Interview Tips

1. **Master Theorem**: Essential for analyzing complexity.
2. **Stack Space**: Remember recursion uses stack memory.

---

## ⚡ Common Mistakes

❌ Not handling base cases correctly  
❌ Inefficient combination step (making it O(n^2))
