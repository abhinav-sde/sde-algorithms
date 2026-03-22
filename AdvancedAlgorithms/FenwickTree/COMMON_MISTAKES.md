# Common Fenwick Tree Mistakes

## 1️⃣ Indexing Errors

### ❌ Mistake: 0-based Indexing
**Problem**: `update(0)` leads to infinite loop because `0 & -0` is 0.
**Fix**: Always use 1-based indexing. If input is 0-based, map `i` to `i+1`.

## 2️⃣ Update Logic

### ❌ Mistake: Setting Value instead of Adding
**Problem**: `update(i, new_val)`
**Fix**: BIT stores sums. If you want to set value to X, you must add `X - current_val`.
`update(i, new_val - arr[i])`.

## 3️⃣ Range Query

### ❌ Mistake: `query(L, R)`
**Problem**: BIT only does prefix sums.
**Fix**: `query(R) - query(L - 1)`.
