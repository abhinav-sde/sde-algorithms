# Common Sorting Mistakes

## 1️⃣ Quick Sort Mistakes

### ❌ Mistake: Worst Case Pivot
**Problem**: Always picking first or last element as pivot.
**Consequence**: O(n²) time on sorted arrays.
**Fix**: Pick random pivot or median-of-three.

### ❌ Mistake: Partition Logic
**Problem**: Not handling duplicates correctly or infinite loops.
**Fix**: Ensure indices cross correctly and handle `arr[i] == pivot`.

---

## 2️⃣ Merge Sort Mistakes

### ❌ Mistake: Array Allocation
**Problem**: Creating new vectors inside recursive calls.
**Consequence**: Huge memory overhead and slow performance.
**Fix**: Pass a single temporary array or use indices.

### ❌ Mistake: Index Calculation
**Problem**: `mid = (left + right) / 2`
**Consequence**: Integer overflow for large arrays.
**Fix**: `mid = left + (right - left) / 2`

---

## 3️⃣ Heap Sort Mistakes

### ❌ Mistake: Indexing
**Problem**: Confusing 0-based vs 1-based indexing.
**Fix**: 
- 0-based: Left = `2*i + 1`, Right = `2*i + 2`
- 1-based: Left = `2*i`, Right = `2*i + 1`

---

## 4️⃣ Linear Sort Mistakes

### ❌ Mistake: Counting Sort Range
**Problem**: Using Counting Sort for large range (e.g., [1, 10^9]).
**Consequence**: Memory Limit Exceeded (MLE).
**Fix**: Use Radix Sort or Comparison Sort.

### ❌ Mistake: Radix Sort Base
**Problem**: Using base 2 (binary) for integers.
**Consequence**: Too many passes.
**Fix**: Use base 10 or base 256 (bytes).

---

## 5️⃣ General Mistakes

### ❌ Mistake: Off-by-one Errors
**Problem**: Loop bounds `i < n` vs `i <= n`.
**Fix**: Standardize on 0-based `[0, n-1]` and `i < n`.

### ❌ Mistake: Comparator Logic
**Problem**: Comparator returning true for equal elements.
**Consequence**: Can break sort stability or cause crashes.
**Fix**: Return false for equal elements (strict weak ordering).
