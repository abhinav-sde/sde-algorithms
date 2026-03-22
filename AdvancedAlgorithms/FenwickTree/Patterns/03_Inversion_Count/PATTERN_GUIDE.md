# Inversion Count

## 📌 Pattern Recognition

**Key Characteristics:**
- Count pairs `(i, j)` such that `i < j` and `arr[i] > arr[j]`
- Classic application of BIT
- O(N log N)

**When to Use:**
- "How far is array from being sorted?"
- "Count inversions"

---

## 🎯 Algorithm

### Logic
1. Iterate array from right to left (or left to right).
2. For each element `x`:
   - `count += query(x - 1)`: How many smaller elements seen so far?
   - `update(x, 1)`: Mark `x` as present.
3. Coordinate Compression needed if values are large (e.g., 10^9).

---

## 🎓 Interview Tips

1. **Coordinate Compression**: If `arr[i]` can be negative or large, map them to ranks `1..N`.
2. **Merge Sort**: Alternative way to count inversions (Divide & Conquer).

---

## ⚡ Common Mistakes

❌ Not handling large values (BIT size depends on max value, not N)
