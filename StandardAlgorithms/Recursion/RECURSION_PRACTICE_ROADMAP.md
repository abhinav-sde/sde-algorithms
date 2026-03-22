# Recursion Algorithms - Practice Roadmap

## 📅 1-Week Mastery Plan

### Day 1-2: Basics & Divide and Conquer
- **Focus**: Stack trace, Base cases
- **Problems**:
  - Fibonacci Number (LC 509)
  - Reverse String (LC 344)
  - Pow(x, n) (LC 50)
  - Power of Three (LC 326)

### Day 3-4: Backtracking (Permutations/Subsets)
- **Focus**: Choose, Explore, Unchoose
- **Problems**:
  - Permutations (LC 46)
  - Subsets (LC 78)
  - Combinations (LC 77)
  - Letter Combinations of a Phone Number (LC 17)

### Day 5-6: Advanced Backtracking
- **Focus**: Pruning, 2D Grid
- **Problems**:
  - Word Search (LC 79)
  - N-Queens (LC 51)
  - Sudoku Solver (LC 37)
  - Generate Parentheses (LC 22)

### Day 7: Review
- **Focus**: Recursion vs Iteration
- **Challenge**: Kth Symbol in Grammar (LC 779)

---

## 🏆 Must-Know Interview Problems

1. **Permutations** (LC 46) - Classic Backtracking
2. **Subsets** (LC 78) - Classic Backtracking
3. **Word Search** (LC 79) - Grid DFS
4. **Generate Parentheses** (LC 22) - Catalan numbers
5. **Letter Combinations** (LC 17) - Phone pad
6. **Pow(x, n)** (LC 50) - Divide & Conquer
7. **N-Queens** (LC 51) - Hard Backtracking
8. **Sudoku Solver** (LC 37) - Hard Backtracking
9. **Combination Sum** (LC 39) - Unlimited usage
10. **Palindrome Partitioning** (LC 131) - String partitioning

---

## 🎯 Recursion Template

```cpp
void solve(args) {
    // 1. Base Case
    if (condition) return;
    
    // 2. Recursive Step
    solve(smaller_args);
    
    // 3. Combine (optional)
}
```
