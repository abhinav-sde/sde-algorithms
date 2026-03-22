# Common Binary Lifting Mistakes

## 1️⃣ Table Initialization

### ❌ Mistake: Uninitialized Table
**Problem**: Garbage values in `up` table.
**Fix**: Initialize with -1 or 0 (if 1-based).

## 2️⃣ Loop Order

### ❌ Mistake: Outer Loop Node vs Power
**Problem**:
```cpp
for (int u = 1; u <= n; u++) // Wrong!
    for (int i = 1; i < LOG; i++)
```
**Fix**: Must compute `i-1` for ALL nodes before computing `i`.
Actually, DFS order handles this naturally. If doing iterative, loop `i` then `u`.

## 3️⃣ Log Value

### ❌ Mistake: LOG too small
**Problem**: `LOG = 10` for `N = 10^5`.
**Fix**: `2^10 = 1024`. Need `LOG = 20` (approx 10^6).
