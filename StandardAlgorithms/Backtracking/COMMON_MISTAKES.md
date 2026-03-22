# Common Backtracking Mistakes

## 1️⃣ State Restoration

### ❌ Mistake: Forgetting to Backtrack
**Problem**: Modifying state and not reverting.
**Fix**:
```cpp
board[r][c] = 'Q'; // Choose
solve();           // Explore
board[r][c] = '.'; // Unchoose (CRITICAL!)
```

## 2️⃣ Base Cases

### ❌ Mistake: Missing Base Case
**Problem**: Stack overflow.
**Fix**: `if (index == n) return;`

## 3️⃣ Return Values

### ❌ Mistake: Void vs Bool
**Problem**: Using `void` when you only need one solution.
**Fix**: Use `bool` to stop searching after finding first valid solution.
