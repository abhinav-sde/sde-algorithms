# Bitwise Algorithms - Practice Roadmap

## 📅 3-Day Mastery Plan

### Day 1: Basics & Tricks
- **Focus**: Operators, XOR magic
- **Problems**:
  - Single Number (LC 136)
  - Number of 1 Bits (LC 191)
  - Reverse Bits (LC 190)
  - Power of Two (LC 231)

### Day 2: Arrays & Subsets
- **Focus**: Subsets, Missing Number
- **Problems**:
  - Subsets (LC 78)
  - Missing Number (LC 268)
  - Single Number III (LC 260)
  - Hamming Distance (LC 461)

### Day 3: Advanced & Applications
- **Focus**: Bit manipulation in hard problems
- **Problems**:
  - Sum of Two Integers (LC 371) - No + operator
  - Counting Bits (LC 338) - DP + Bits
  - Bitwise AND of Numbers Range (LC 201)

---

## 🏆 Must-Know Interview Problems

1. **Single Number** (LC 136) - XOR classic
2. **Number of 1 Bits** (LC 191) - Population count
3. **Subsets** (LC 78) - Power set
4. **Reverse Bits** (LC 190) - Implementation
5. **Missing Number** (LC 268) - XOR/Sum
6. **Counting Bits** (LC 338) - O(n) DP
7. **Sum of Two Integers** (LC 371) - Adder logic
8. **Single Number II** (LC 137) - 3 times repeat
9. **Power of Two** (LC 231) - n & (n-1)
10. **Bitwise AND of Numbers Range** (LC 201) - Common prefix

---

## 🎯 Cheat Sheet

- **Check bit k**: `(n >> k) & 1`
- **Set bit k**: `n | (1 << k)`
- **Clear bit k**: `n & ~(1 << k)`
- **Toggle bit k**: `n ^ (1 << k)`
- **Clear rightmost 1**: `n & (n - 1)`
- **Isolate rightmost 1**: `n & (-n)`
