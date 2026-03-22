# Standard Backtracking

## 📌 Pattern Recognition

**Key Characteristics:**
- Combinatorial problems
- "Generate all X"
- Permutations, Subsets, Combinations

---

## 🎯 Algorithms

### 1. Permutations
- **Problem**: All orderings.
- **Time**: O(N!)

### 2. Subsets
- **Problem**: All subsequences.
- **Time**: O(2^N)

### 3. Combinations
- **Problem**: k elements from n.
- **Time**: O(C(n,k))

---

## 🎓 Interview Tips

1. **Template**: Use the standard "Choose-Explore-Unchoose" template.
2. **Duplicates**: If input has duplicates, sort first and skip duplicates in loop.

---

## ⚡ Common Mistakes

❌ Not handling duplicates (generating same permutation twice)  
❌ Incorrect base case
