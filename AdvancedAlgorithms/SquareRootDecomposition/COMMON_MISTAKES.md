# Common Square Root Decomposition Mistakes

## 1️⃣ Block Size

### ❌ Mistake: Hardcoding Block Size
**Problem**: Using `const int B = 100;`
**Fix**: Calculate `B = sqrt(N)` dynamically.

## 2️⃣ Boundary Conditions

### ❌ Mistake: Partial Block Traversal
**Problem**: Iterating `i` from `L` to `(startBlock+1)*B` without checking `i <= R`.
**Fix**: Always check `i <= R` loop condition, especially when L and R are in the same block.

## 3️⃣ Mo's Algorithm

### ❌ Mistake: Moving Pointers
**Problem**: `while(currL < L) remove(currL++);`
**Fix**: Be very careful with pre-increment vs post-increment.
- `add(++currR)`
- `remove(currR--)`
- `add(--currL)`
- `remove(currL++)`
