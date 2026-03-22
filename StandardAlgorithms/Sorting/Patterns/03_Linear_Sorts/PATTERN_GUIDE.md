# Linear Sorts (Non-Comparison)

## 📌 Pattern Recognition

**Key Characteristics:**
- Non-comparison based
- Time Complexity: O(n) or O(n+k)
- Relies on properties of data (integers, range)
- Space-Time tradeoff

**When to Use:**
- Integers within a specific range
- Fixed length strings/numbers
- Range (k) is not significantly larger than n
- Stable sort needed for integers

---

## 🎯 Algorithms

### 1. Counting Sort
- **Mechanism**: Counts occurrences of each unique element.
- **Time**: O(n + k) where k is range
- **Space**: O(k)
- **Stable**: Yes
- **Use Case**: Small range integers, Subroutine for Radix Sort

### 2. Radix Sort
- **Mechanism**: Sorts digit by digit from least significant to most significant.
- **Time**: O(d * (n + k)) where d is digits
- **Space**: O(n + k)
- **Stable**: Yes
- **Use Case**: Integers, Fixed length strings

### 3. Bucket Sort
- **Mechanism**: Distributes elements into buckets, sorts buckets individually.
- **Time**: O(n + k) avg, O(n²) worst
- **Space**: O(n + k)
- **Stable**: Yes (if underlying sort is stable)
- **Use Case**: Uniformly distributed floats/numbers

---

## 📝 Comparison

| Algorithm | Time (Avg) | Space | Constraint | Stable |
|-----------|------------|-------|------------|--------|
| Counting | O(n+k) | O(k) | Small range integers | Yes |
| Radix | O(d*(n+k)) | O(n+k) | Integers/Strings | Yes |
| Bucket | O(n+k) | O(n+k) | Uniform distribution | Yes |

---

## 🎓 Interview Tips

1. **Comparison Barrier**: Comparison-based sorts cannot beat O(n log n). Linear sorts bypass this by not comparing elements directly.
2. **Range Matters**: Counting sort is terrible if range is large (e.g., sorting [1, 1000000] with n=5).
3. **Radix Sort**: Often used for sorting strings or large integers where comparison is expensive.
4. **Bucket Sort**: Best for floating point numbers in range [0, 1).

---

## ⚡ Common Mistakes

❌ Using Counting Sort for large range (Memory Overflow)  
❌ Using Radix Sort for variable length strings without padding  
❌ Not using a stable sort as subroutine in Radix Sort  
❌ Bucket Sort: Choosing bad bucket function (all items in one bucket = O(n²))
