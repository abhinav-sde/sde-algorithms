# Specialized Sorts

## 📌 Pattern Recognition

**Key Characteristics:**
- Optimization of basic sorts
- Specific gap sequences or structures
- Adaptive behavior

---

## 🎯 Algorithms

### 1. Shell Sort
- **Mechanism**: Generalized Insertion Sort. Sorts elements at specific intervals (gaps), reducing gap size each pass.
- **Time**: Depends on gap sequence. O(n log n) to O(n²)
- **Space**: O(1)
- **Stable**: No
- **Use Case**: Medium sized arrays, Embedded systems (low overhead)

---

## 📝 Gap Sequences

1. **Shell's Original**: N/2, N/4, ..., 1 (Worst: O(n²))
2. **Knuth's**: (3^k - 1)/2 -> 1, 4, 13, 40... (Worst: O(n^(3/2)))
3. **Sedgewick's**: 1, 5, 19, 41, 109... (Best performance)

---

## 🎓 Interview Tips

1. **History**: Shell sort was the first algorithm to break the O(n²) barrier (conceptually).
2. **Optimization**: It improves Insertion Sort by allowing exchange of far items.
3. **Not Stable**: Unlike Insertion Sort, Shell Sort is unstable due to long-distance swaps.

---

## ⚡ Common Mistakes

❌ Using simple N/2 gap sequence (can be slow)  
❌ Confusing with Merge Sort (both use "gaps" concept differently)
