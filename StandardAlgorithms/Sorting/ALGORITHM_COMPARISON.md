# Algorithm Comparison

## 📊 Detailed Sorting Comparison

---

## 1. Comparison-Based Sorts

| Algorithm | Time (Best) | Time (Avg) | Time (Worst) | Space | Stable | In-Place |
|-----------|-------------|------------|--------------|-------|--------|----------|
| **Bubble** | O(n) | O(n²) | O(n²) | O(1) | Yes | Yes |
| **Insertion** | O(n) | O(n²) | O(n²) | O(1) | Yes | Yes |
| **Selection** | O(n²) | O(n²) | O(n²) | O(1) | No | Yes |
| **Merge** | O(n log n) | O(n log n) | O(n log n) | O(n) | Yes | No |
| **Quick** | O(n log n) | O(n log n) | O(n²) | O(log n) | No | Yes |
| **Heap** | O(n log n) | O(n log n) | O(n log n) | O(1) | No | Yes |
| **Shell** | O(n log n) | O(n^1.5) | O(n²) | O(1) | No | Yes |

---

## 2. Non-Comparison Sorts

| Algorithm | Time (Avg) | Space | Constraint | Stable |
|-----------|------------|-------|------------|--------|
| **Counting** | O(n+k) | O(k) | Integers, Small Range | Yes |
| **Radix** | O(d(n+k)) | O(n+k) | Integers, Fixed Length | Yes |
| **Bucket** | O(n+k) | O(n) | Uniform Distribution | Yes |

---

## 🎯 When to Use What?

### Use **Insertion Sort** when:
- Array is small (n < 50)
- Array is almost sorted
- Simple implementation needed

### Use **Quick Sort** when:
- General purpose sorting
- Average case performance matters most
- Cache locality is important

### Use **Merge Sort** when:
- Sorting Linked Lists
- Stable sort is required
- Guaranteed O(n log n) needed

### Use **Heap Sort** when:
- Memory is tight (O(1) space)
- Guaranteed O(n log n) needed
- Real-time systems (predictable time)

### Use **Counting/Radix Sort** when:
- Sorting integers
- Range is small
- O(n) speed is required

---

## ⚡ Performance Notes

- **Quick Sort** is typically 2-3x faster than Merge Sort and Heap Sort in practice due to cache efficiency and inner loop simplicity.
- **Merge Sort** is the only stable O(n log n) sort in this list (standard implementation).
- **std::sort** in C++ is usually **Introsort** (Hybrid of Quick, Heap, and Insertion).
