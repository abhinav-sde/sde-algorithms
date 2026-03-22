# Common Searching Mistakes

## 1️⃣ Binary Search Mistakes

### ❌ Mistake: Overflow in Mid Calculation
**Problem**: `mid = (low + high) / 2`
**Why**: `low + high` can exceed integer limit.
**Fix**: `mid = low + (high - low) / 2`

### ❌ Mistake: Infinite Loop
**Problem**: `left = mid` or `right = mid` without correct condition.
**Fix**:
- If `while (left <= right)`: use `left = mid + 1`, `right = mid - 1`.
- If `while (left < right)`: use `right = mid` or `left = mid + 1`.

### ❌ Mistake: Unsorted Array
**Problem**: Applying BS on unsorted data.
**Fix**: Sort first (O(n log n)) or use Linear Search (O(n)).

---

## 2️⃣ Interpolation Search Mistakes

### ❌ Mistake: Division by Zero
**Problem**: `arr[high] == arr[low]` in formula.
**Fix**: Check `arr[high] != arr[low]` before division.

### ❌ Mistake: Non-Uniform Data
**Problem**: Using it on exponentially increasing data.
**Result**: O(n) performance (worse than BS).

---

## 3️⃣ Ternary Search Mistakes

### ❌ Mistake: Using for simple search
**Problem**: Using Ternary instead of Binary for finding element.
**Why**: More comparisons per iteration (2 vs 1). Binary is faster.
**Fix**: Use Ternary only for peak finding (unimodal functions).

---

## 4️⃣ General Mistakes

### ❌ Mistake: Off-by-one
**Problem**: Returning `left` vs `left - 1`.
**Fix**: Trace with 2-element array example.
