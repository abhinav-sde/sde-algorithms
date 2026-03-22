# Logarithmic Sorts (O(n log n))

## 📌 Pattern Recognition

**Key Characteristics:**
- Divide and Conquer strategy
- Time Complexity: O(n log n)
- Efficient for large datasets
- Recursive structure usually
- Standard for general-purpose sorting

**When to Use:**
- Large datasets
- General purpose sorting
- Guaranteed performance needed (Merge/Heap)
- Average case performance priority (Quick)

---

## 🎯 Algorithms

### 1. Merge Sort
- **Mechanism**: Divides array into halves, sorts them, and merges sorted halves.
- **Time**: O(n log n) always
- **Space**: O(n) (Auxiliary array)
- **Stable**: Yes
- **Use Case**: Linked Lists, Stable sort requirement, External sorting

### 2. Quick Sort
- **Mechanism**: Partitions array around a pivot, recursively sorts partitions.
- **Time**: O(n log n) avg, O(n²) worst
- **Space**: O(log n) (Recursion stack)
- **Stable**: No
- **Use Case**: Arrays, Fastest in practice (cache friendly)

### 3. Heap Sort
- **Mechanism**: Builds a heap from data, repeatedly extracts max element.
- **Time**: O(n log n) always
- **Space**: O(1)
- **Stable**: No
- **Use Case**: Systems with limited memory, Real-time systems (guaranteed time)

---

## 📝 Comparison

| Algorithm | Best | Average | Worst | Space | Stable | Method |
|-----------|------|---------|-------|-------|--------|--------|
| Merge | O(n log n) | O(n log n) | O(n log n) | O(n) | Yes | Merging |
| Quick | O(n log n) | O(n log n) | O(n²) | O(log n) | No | Partitioning |
| Heap | O(n log n) | O(n log n) | O(n log n) | O(1) | No | Selection |

---

## 🎓 Interview Tips

1. **Quick Sort** is usually preferred over Merge Sort for arrays due to better cache locality and lower space complexity, despite O(n²) worst case.
2. **Merge Sort** is preferred for Linked Lists because random access is poor in lists (Quick Sort needs random access).
3. **Heap Sort** is great when you need O(1) space and guaranteed O(n log n), but it's typically slower than Quick Sort due to poor cache locality.
4. **Randomized Pivot**: Always mention using random pivot for Quick Sort to avoid O(n²) worst case on sorted arrays.

---

## ⚡ Common Mistakes

❌ Choosing bad pivot in Quick Sort (e.g., always first element)  
❌ Forgetting base cases in recursion  
❌ Not handling duplicate elements correctly in partition  
❌ Merge Sort: Allocating new arrays in recursion (slow) vs passing indices  
❌ Heap Sort: Forgetting 0-based indexing calculations (left = 2i+1)
