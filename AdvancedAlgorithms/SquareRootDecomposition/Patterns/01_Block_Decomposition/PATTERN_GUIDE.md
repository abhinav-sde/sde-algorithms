# Block Decomposition (Square Root Decomposition)

## 📌 Pattern Recognition

**Key Characteristics:**
- Divide array into blocks of size `sqrt(N)`.
- Precompute answers for blocks.
- Query combines full blocks + partial blocks.
- Time: O(sqrt(N)) per query.

**When to Use:**
- "Range Updates and Queries" where Segment Tree is too hard or not applicable.
- "Mo's Algorithm" foundation.
- When O(sqrt(N)) is acceptable (N <= 50,000).

---

## 🎯 Algorithm

### 1. Build
- Block size `B = sqrt(N)`.
- `blocks[i]` stores sum/min/max of i-th block.
- Build Time: O(N).

### 2. Update(index, val)
- Update `arr[index]`.
- Update corresponding `blocks[index / B]`.
- Time: O(1).

### 3. Query(L, R)
- **Left Part**: Iterate from L to end of its block (or R).
- **Middle Part**: Iterate full blocks.
- **Right Part**: Iterate from start of R's block to R.
- Time: O(sqrt(N)).

---

## 🎓 Interview Tips

1. **Simplicity**: Easier to implement than Segment Tree.
2. **Tuning**: Block size doesn't strictly have to be `sqrt(N)`. Sometimes `N/sqrt(M)` is better for M queries.

---

## ⚡ Common Mistakes

❌ Off-by-one errors in block boundaries  
❌ Not handling the case where L and R are in the same block
