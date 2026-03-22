# Basic Search Patterns

## 📌 Pattern Recognition

**Key Characteristics:**
- Finding elements in arrays
- Linear vs Logarithmic time
- Sorted vs Unsorted data

---

## 🎯 Algorithms

### 1. Linear Search
- **Mechanism**: Check every element one by one.
- **Time**: O(n)
- **Pre-condition**: None (works on unsorted).
- **Use Case**: Small arrays, Unsorted data.

### 2. Binary Search
- **Mechanism**: Divide search space in half.
- **Time**: O(log n)
- **Pre-condition**: **Sorted Array**.
- **Use Case**: Large sorted arrays, Monotonic functions.

### 3. Ternary Search
- **Mechanism**: Divide search space into three parts.
- **Time**: O(log3 n) -> O(log n)
- **Pre-condition**: **Sorted** or **Unimodal** (for peak finding).
- **Use Case**: Finding max/min in unimodal function (increases then decreases).

---

## 📝 Comparison

| Algorithm | Time | Sorted Required? | Use Case |
|-----------|------|------------------|----------|
| Linear | O(n) | No | Unsorted / Small |
| Binary | O(log n) | Yes | Sorted / General |
| Ternary | O(log n) | Yes/Unimodal | Peak finding |

---

## 🎓 Interview Tips

1. **Binary Search Template**: Memorize the `low <= high` loop and `mid` calculation.
2. **Mid Calculation**: Use `mid = low + (high - low) / 2` to avoid overflow.
3. **Ternary Search**: Rarely used for searching, mostly for finding peaks in functions.

---

## ⚡ Common Mistakes

❌ Using Binary Search on unsorted array  
❌ Integer overflow in `mid = (low + high) / 2`  
❌ Infinite loops in Binary Search (boundary conditions)
