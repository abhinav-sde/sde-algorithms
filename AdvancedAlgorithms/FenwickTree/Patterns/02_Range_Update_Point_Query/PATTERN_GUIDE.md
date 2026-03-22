# Range Update Point Query

## 📌 Pattern Recognition

**Key Characteristics:**
- Update range `[L, R]` by adding `val`
- Query value at specific index `i`
- Inverse of standard BIT

**When to Use:**
- "Add X to all elements in range"
- "Get current value of element"

---

## 🎯 Algorithm

### Logic
- Use a standard BIT but store "Difference Array" concept.
- **Range Update(L, R, val)**:
  - `update(L, val)`: Adds val to all indices >= L.
  - `update(R+1, -val)`: Removes val from all indices > R.
- **Point Query(i)**:
  - `query(i)`: Returns prefix sum, which effectively gives the accumulated updates for index `i`.

---

## 🎓 Interview Tips

1. **Difference Array**: Explain `D[i] = A[i] - A[i-1]`. Prefix sum of D gives A[i].
2. **Range Update Range Query**: Requires 2 BITs (more complex).

---

## ⚡ Common Mistakes

❌ Confusing this with Segment Tree Lazy Propagation (BIT is simpler for this specific case)
