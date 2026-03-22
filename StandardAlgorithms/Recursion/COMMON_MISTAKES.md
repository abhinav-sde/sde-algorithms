# Common Recursion Mistakes

## 1️⃣ Base Case Failures

### ❌ Mistake: Missing Base Case
**Problem**: Function calls itself indefinitely.
**Result**: Stack Overflow (Segmentation Fault).
**Fix**: Always write base case FIRST.

### ❌ Mistake: Incorrect Base Case
**Problem**: `if (n == 0)` when `n` can be negative.
**Fix**: `if (n <= 0)`

---

## 2️⃣ Backtracking Mistakes

### ❌ Mistake: Not Undoing Changes
**Problem**: Modifying a global/reference structure without reverting.
**Result**: Subsequent branches see dirty state.
**Fix**: Always `pop_back()` or revert state after recursive call.

### ❌ Mistake: Pass by Value
**Problem**: `void solve(vector<int> hugeArray)`
**Result**: O(n) copy at every step -> O(n^2) or worse time.
**Fix**: Pass by reference `vector<int>&` or `const vector<int>&`.

---

## 3️⃣ Logic Mistakes

### ❌ Mistake: Return in Loop
**Problem**: Returning inside a for-loop in backtracking.
**Result**: Only explores first branch.
**Fix**: Let loop finish.

### ❌ Mistake: Overlapping Subproblems
**Problem**: Using naive recursion for Fibonacci/DP.
**Result**: O(2^n) time.
**Fix**: Use Memoization.
