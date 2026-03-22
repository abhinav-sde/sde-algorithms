# Common Divide and Conquer Mistakes

## 1️⃣ Complexity Analysis

### ❌ Mistake: Ignoring Combination Cost
**Problem**: Assuming T(n) = 2T(n/2) is always O(n).
**Fact**: It depends on the work done to merge! If merge is O(n), total is O(n log n).

## 2️⃣ Base Cases

### ❌ Mistake: Infinite Recursion
**Problem**: Not handling n=1 or n=0.
**Fix**: `if (left >= right) return;`

## 3️⃣ Implementation

### ❌ Mistake: Off-by-one in Split
**Problem**: `mid = (l+r)/2`.
**Fix**: Be consistent. `[l, mid]` and `[mid+1, r]`.
