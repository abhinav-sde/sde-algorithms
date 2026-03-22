# Dynamic Programming - Organized by Patterns

## 📁 Structure Overview

This directory contains a comprehensive, pattern-based organization of Dynamic Programming problems. Each pattern has its own folder with:
- **PATTERN_GUIDE.md** - Detailed explanation, templates, and problem list
- **Classic solutions** - Fully implemented with all approaches
- **Interview tips** - What to say, common mistakes, follow-ups

---

## 🗂️ Pattern Folders

### 1. **01_Fibonacci_Pattern** (1D Linear DP)
- **Problems**: 15 (Climbing Stairs, House Robber, Decode Ways)
- **Complexity**: Easy to Medium
- **Key**: `dp[i] = f(dp[i-1], dp[i-2])`

### 2. **02_Knapsack_01** (Include/Exclude)
- **Problems**: 30 (Partition, Subset Sum, Target Sum)
- **Complexity**: Medium to Hard
- **Key**: Binary choice for each item

### 3. **03_Unbounded_Knapsack** (Infinite Supply)
- **Problems**: 20 (Coin Change, Combinations)
- **Complexity**: Medium
- **Key**: Can use items multiple times

### 4. **04_LCS_Pattern** (Two Sequences)
- **Problems**: 25 (Edit Distance, LCS, Wildcard)
- **Complexity**: Medium to Hard
- **Key**: `dp[i][j]` for two strings

### 5. **05_LIS_Pattern** (Increasing Subsequence)
- **Problems**: 15 (LIS, Russian Doll, Chain)
- **Complexity**: Medium to Hard
- **Key**: `dp[i]` = LIS ending at i

### 6. **06_Partition_DP** (MCM Pattern)
- **Problems**: 20 (Matrix Chain, Palindrome, Burst Balloons)
- **Complexity**: Hard
- **Key**: Try all partition points

### 7. **07_Grid_DP** (2D Matrix)
- **Problems**: 35 (Unique Paths, Min Path Sum)
- **Complexity**: Easy to Medium
- **Key**: `dp[i][j]` for grid cell

---

## 📊 Quick Reference

| Pattern | State | Transition | Space Opt |
|---------|-------|------------|-----------|
| Fibonacci | `dp[i]` | `dp[i-1] + dp[i-2]` | O(1) ✅ |
| 0/1 Knapsack | `dp[i][w]` | max(exclude, include) | O(W) ✅ |
| Unbounded | `dp[i]` | `dp[i-coin]` | O(target) ✅ |
| LCS | `dp[i][j]` | match/mismatch | O(min(m,n)) ✅ |
| LIS | `dp[i]` | max(dp[j]+1) | O(n) ✅ |
| Partition | `dp[i][j]` | try all k | O(n²) ❌ |
| Grid | `dp[i][j]` | from neighbors | O(n) ✅ |

---

## 🎯 Learning Path

### Week 1: Foundations
1. Start with **Fibonacci Pattern**
   - Climbing Stairs
   - House Robber
   - Decode Ways

### Week 2: Knapsack
2. Master **0/1 Knapsack**
   - Classic Knapsack
   - Partition Equal Subset
   - Target Sum

3. Learn **Unbounded Knapsack**
   - Coin Change
   - Combination Sum

### Week 3: Sequences
4. Practice **LCS Pattern**
   - Longest Common Subsequence
   - Edit Distance
   - Shortest Common Supersequence

5. Practice **LIS Pattern**
   - Longest Increasing Subsequence
   - Russian Doll Envelopes

### Week 4: Advanced
6. Tackle **Partition DP**
   - Matrix Chain Multiplication
   - Palindrome Partitioning
   - Burst Balloons

7. Master **Grid DP**
   - Unique Paths
   - Minimum Path Sum
   - Dungeon Game

---

## 💡 Pattern Recognition Guide

### How to Identify Pattern?

**Fibonacci Pattern**
- Keywords: stairs, ways, fibonacci
- State depends on 1-2 previous states

**0/1 Knapsack**
- Keywords: subset, partition, target
- Binary include/exclude decision

**Unbounded Knapsack**
- Keywords: coin change, combinations
- Can use items multiple times

**LCS**
- Keywords: two strings, common, edit
- Matching characters between sequences

**LIS**
- Keywords: increasing, longest, chain
- Subsequence with ordering

**Partition DP**
- Keywords: partition, matrix chain, optimal split
- Try all ways to split

**Grid DP**
- Keywords: grid, path, matrix
- 2D state space

---

## 🏆 Interview Strategy

### For Each Pattern:
1. **Understand the template** - Know the recurrence
2. **Solve 3-5 problems** - Build muscle memory
3. **Practice all approaches** - Recursive → Memo → Tab → Optimized
4. **Know variations** - Count, min, max, boolean

### During Interview:
1. **Identify pattern** - "This looks like X pattern"
2. **State definition** - "Let dp[i] represent..."
3. **Recurrence** - "The transition is..."
4. **Complexity** - "Time O(n), Space O(1) after optimization"
5. **Code** - Start with tabulation, mention optimization

---

## 📈 Progress Tracking

Track your progress:
- [ ] Fibonacci Pattern (15 problems)
- [ ] 0/1 Knapsack (30 problems)
- [ ] Unbounded Knapsack (20 problems)
- [ ] LCS Pattern (25 problems)
- [ ] LIS Pattern (15 problems)
- [ ] Partition DP (20 problems)
- [ ] Grid DP (35 problems)

**Total**: 160 core problems across 7 patterns

---

## 🎓 Additional Resources

- **Classic Problems**: In root `DynamicProgramming/` folder
- **Interview Questions**: `interview_questions.cpp`
- **Practice Roadmap**: `DP_PRACTICE_ROADMAP.md` (220+ problems)
- **README**: `README.md` (Overview and tips)

---

**Master these 7 patterns and you'll solve 90% of DP interview questions! 🚀**
