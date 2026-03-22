# Advanced Bitwise (Subsets & Counting)

## 📌 Pattern Recognition

**Key Characteristics:**
- Iterating over all subsets (Power Set)
- Counting set bits (Population Count)
- Bitmask DP foundations

**When to Use:**
- "Generate all subsets"
- "Count 1s in binary representation"
- "Hamming Distance"

---

## 🎯 Algorithms

### 1. Generate Subsets (Power Set)
- **Logic**: For array of size n, there are 2^n subsets. Loop 0 to 2^n-1. If ith bit is set, include nums[i].
- **Time**: O(n * 2^n)
- **Use Case**: Brute force for small n (n <= 20).

### 2. Count Set Bits (Hamming Weight)
- **Method 1**: Loop 32 times (check each bit).
- **Method 2**: `n & (n-1)` loop (Brian Kernighan). Runs k times (k = set bits).
- **Method 3**: `__builtin_popcount(n)` (GCC/Clang).

---

## 📝 Comparison

| Method | Time | Note |
|--------|------|------|
| Loop 32 | O(1) | Simple, always 32 iter |
| n & (n-1) | O(k) | Faster for sparse bits |
| Builtin | O(1) | Hardware optimized |

---

## 🎓 Interview Tips

1. **Subsets**: Explain the mapping between binary numbers and subsets (000={}, 001={A}, 010={B}, 011={AB}).
2. **Builtins**: In C++, mention `__builtin_popcount` but implement the manual way first.

---

## ⚡ Common Mistakes

❌ Loop bounds for subsets: `i < (1 << n)` (Correct) vs `i <= n` (Wrong)  
❌ Overflow when calculating `1 << n` for n >= 31
