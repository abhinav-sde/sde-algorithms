# Game Solving Backtracking

## 📌 Pattern Recognition

**Key Characteristics:**
- Constraint Satisfaction Problems (CSP)
- Fill empty cells
- Validating rules

---

## 🎯 Algorithms

### 1. Sudoku Solver
- **Problem**: Fill 9x9 grid.
- **Logic**: Find empty cell. Try 1-9. Check validity. Recurse.
- **Time**: O(9^m) where m is empty cells.

### 2. Crossword Puzzle
- **Problem**: Fill words in grid.
- **Logic**: Try placing word horizontally/vertically.

---

## 🎓 Interview Tips

1. **Validity Check**: Write a clean `isValid()` function.
2. **Optimization**: Fill most constrained cells first (Heuristic).

---

## ⚡ Common Mistakes

❌ Modifying original board without ability to revert  
❌ Not returning true immediately when solution found (searching for more)
