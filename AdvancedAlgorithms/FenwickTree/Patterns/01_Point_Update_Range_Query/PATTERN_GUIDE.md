# Point Update Range Query

## 📌 Pattern Recognition

**Key Characteristics:**
- Array of size N
- Update value at index `i`
- Query sum in range `[L, R]`
- Time Complexity: O(log N) for both

**When to Use:**
- "Dynamic prefix sums"
- "Update element and find range sum"
- Faster than Segment Tree for simple sums (smaller constant factor)

---

## 🎯 Algorithm

### 1. Structure
- `BIT[i]` stores sum of a specific range ending at `i`.
- Range length is determined by the "Last Set Bit" (LSB).

### 2. Update(index, val)
- Add `val` to `BIT[index]`.
- Move to next node: `index += index & (-index)`.
- Repeat until `index <= N`.

### 3. Query(index)
- Returns sum from `1` to `index`.
- Add `BIT[index]` to sum.
- Move to parent: `index -= index & (-index)`.
- Repeat until `index > 0`.

---

## 🎓 Interview Tips

1. **1-based Indexing**: BIT is easiest to implement with 1-based indexing.
2. **Space**: O(N) array.
3. **Difference**: vs Segment Tree? BIT is simpler/faster/less memory but only supports invertible operations (like Sum, XOR). SegTree supports Min/Max.

---

## ⚡ Common Mistakes

❌ Using 0-based indexing (causes infinite loop in `update` due to `0 & -0 = 0`)  
❌ Forgetting to initialize BIT with 0
