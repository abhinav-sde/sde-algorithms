# Interval Search Patterns

## 📌 Pattern Recognition

**Key Characteristics:**
- Jumping ahead to reduce search space
- Using distribution of data
- Optimizing Binary Search

---

## 🎯 Algorithms

### 1. Jump Search
- **Mechanism**: Jump `sqrt(n)` steps ahead until element > target, then Linear Search back.
- **Time**: O(√n)
- **Use Case**: When jumping back is expensive (e.g., tape drives).

### 2. Interpolation Search
- **Mechanism**: Guess position based on value (like looking in phonebook).
- **Formula**: `pos = lo + ((hi-lo) / (A[hi]-A[lo])) * (x - A[lo])`
- **Time**: O(log log n) avg, O(n) worst.
- **Pre-condition**: Uniformly distributed sorted data.

### 3. Exponential Search
- **Mechanism**: Find range `[2^i, 2^(i+1)]` containing target, then Binary Search.
- **Time**: O(log i) where i is index of element.
- **Use Case**: Unbounded/Infinite arrays.

---

## 📝 Comparison

| Algorithm | Time | Best For |
|-----------|------|----------|
| Jump | O(√n) | Expensive backward traversal |
| Interpolation | O(log log n) | Uniform distribution |
| Exponential | O(log i) | Unbounded arrays / Target near beginning |

---

## 🎓 Interview Tips

1. **Exponential Search**: Great answer for "How to search in an infinite stream?".
2. **Interpolation Search**: Mention it mimics human behavior (opening dictionary near the end for 'Z').

---

## ⚡ Common Mistakes

❌ Using Interpolation Search on non-uniform data (becomes O(n))  
❌ Division by zero in Interpolation formula
