# Quadratic Sorts (O(n²))

## 📌 Pattern Recognition

**Key Characteristics:**
- Nested loops structure
- Time Complexity: O(n²)
- Simple to implement
- Good for small datasets (n < 50)
- Often stable or in-place

**When to Use:**
- Small arrays
- Almost sorted arrays (Insertion Sort)
- Memory is extremely limited
- Simplicity is preferred over speed

---

## 🎯 Algorithms

### 1. Bubble Sort
- **Mechanism**: Repeatedly swaps adjacent elements if they are in wrong order.
- **Best Case**: O(n) (Already sorted)
- **Worst Case**: O(n²)
- **Space**: O(1)
- **Stable**: Yes
- **Use Case**: Teaching concept, detecting sorted array

### 2. Selection Sort
- **Mechanism**: Selects smallest element and places it at correct position.
- **Best Case**: O(n²)
- **Worst Case**: O(n²)
- **Space**: O(1)
- **Stable**: No (can be made stable)
- **Use Case**: Minimizing swaps (max n swaps)

### 3. Insertion Sort
- **Mechanism**: Builds sorted array one item at a time.
- **Best Case**: O(n) (Already sorted)
- **Worst Case**: O(n²)
- **Space**: O(1)
- **Stable**: Yes
- **Use Case**: Small arrays, online sorting, almost sorted data

---

## 📝 Comparison

| Algorithm | Best | Average | Worst | Space | Stable | Swaps |
|-----------|------|---------|-------|-------|--------|-------|
| Bubble | O(n) | O(n²) | O(n²) | O(1) | Yes | High |
| Selection | O(n²) | O(n²) | O(n²) | O(1) | No | Low |
| Insertion | O(n) | O(n²) | O(n²) | O(1) | Yes | Medium |

---

## 🎓 Interview Tips

1. **Insertion Sort** is the most practical O(n²) sort. It's used in hybrid algorithms (like Timsort) for small chunks.
2. **Selection Sort** performs the fewest swaps (O(n)), useful when writing to memory is expensive.
3. **Bubble Sort** is rarely used in production but good for understanding "bubbling" concept.
4. **Optimization**: Always mention the "swapped" flag optimization for Bubble Sort.

---

## ⚡ Common Mistakes

❌ Forgetting the `swapped` flag in Bubble Sort (makes best case O(n²))  
❌ Swapping in Selection Sort even if index didn't change  
❌ Using O(n²) sorts for large datasets (n > 1000)  
❌ Incorrect loop bounds (off-by-one errors)
