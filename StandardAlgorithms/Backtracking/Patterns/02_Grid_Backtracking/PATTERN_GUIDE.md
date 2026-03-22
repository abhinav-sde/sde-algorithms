# Grid Backtracking

## 📌 Pattern Recognition

**Key Characteristics:**
- 2D Matrix/Grid
- Movement (Up, Down, Left, Right)
- Visited array needed
- "Find path", "Word Search"

---

## 🎯 Algorithms

### 1. N-Queens
- **Problem**: Place N queens safely.
- **Logic**: Place row by row. Check column and diagonals.
- **Optimization**: Use bitmasks or arrays for columns/diagonals (O(1) check).

### 2. Word Search
- **Problem**: Find string in grid.
- **Logic**: DFS from every cell. Mark visited. Backtrack.

### 3. Rat in a Maze
- **Problem**: Path from (0,0) to (N-1,N-1).
- **Logic**: Try 4 directions. Check bounds and obstacles.

---

## 🎓 Interview Tips

1. **Visited**: Always mark cell as visited before recursing and unmark (backtrack) after.
2. **Bounds**: Check `r >= 0 && r < N && c >= 0 && c < M` first.

---

## ⚡ Common Mistakes

❌ Infinite loop (forgetting visited check)  
❌ Not unmarking visited (blocking other valid paths)
