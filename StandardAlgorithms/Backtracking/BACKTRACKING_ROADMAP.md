# Backtracking - Practice Roadmap

## 📅 1-Week Mastery Plan

### Day 1-2: Standard Combinatorics
- **Problems**:
  - Permutations (LC 46)
  - Subsets (LC 78)
  - Combinations (LC 77)
  - Combination Sum (LC 39)

### Day 3-4: Grid & Path Finding
- **Problems**:
  - Word Search (LC 79)
  - N-Queens (LC 51)
  - Unique Paths III (LC 980)

### Day 5: Games & Hard
- **Problems**:
  - Sudoku Solver (LC 37)
  - Word Search II (LC 212) - Trie + Backtracking

---

## 🏆 Must-Know Interview Problems

1. **Permutations**
2. **Subsets**
3. **Combination Sum**
4. **N-Queens**
5. **Word Search**
6. **Sudoku Solver**
7. **Palindrome Partitioning**
8. **Letter Combinations of Phone Number**

---

## 🎯 Template

```cpp
void backtrack(state) {
    if (goal reached) {
        add solution;
        return;
    }
    for (choice in choices) {
        if (valid) {
            make choice;
            backtrack(new state);
            undo choice;
        }
    }
}
```
