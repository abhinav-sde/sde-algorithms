# Bitwise Trie

## 📌 Pattern Recognition

**Key Characteristics:**
- Binary Tree (0 and 1 branches)
- "Maximum XOR Pair"
- "XOR Subarray"

**When to Use:**
- Problems involving XOR maximization/minimization.
- Store numbers as 32-bit binary strings.

---

## 🎯 Algorithm

### 1. Structure
- `children[2]` instead of `children[26]`.
- Insert numbers bit by bit (MSB to LSB).

### 2. Max XOR Query
- For number `X`, try to go opposite path (0->1, 1->0) to maximize XOR.
- If opposite exists, take it (bit becomes 1).
- Else, take same path (bit becomes 0).

---

## 🎓 Interview Tips

1. **MSB First**: Always process from bit 31 down to 0.
2. **Greedy**: The decision at MSB is more important than LSB.

---

## ⚡ Common Mistakes

❌ Processing LSB first (wrong for magnitude)
