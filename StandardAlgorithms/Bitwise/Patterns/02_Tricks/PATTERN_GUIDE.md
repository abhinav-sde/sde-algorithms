# Bit Manipulation Tricks

## 📌 Pattern Recognition

**Key Characteristics:**
- XOR properties (`x ^ x = 0`, `x ^ 0 = x`)
- Power of 2 checks (`n & (n-1)`)
- Low level optimizations

**When to Use:**
- "Find unique number"
- "Check if power of 2"
- "Swap without temp"
- "Rightmost set bit"

---

## 🎯 Tricks

### 1. Check Power of 2
- **Logic**: Powers of 2 have exactly one bit set. `n-1` flips that bit and all right bits.
- **Formula**: `n > 0 && (n & (n - 1)) == 0`

### 2. Clear Rightmost Set Bit
- **Logic**: Useful for counting bits (Brian Kernighan's Algo).
- **Formula**: `n & (n - 1)`

### 3. Get Rightmost Set Bit
- **Logic**: Isolates the lowest 1 bit.
- **Formula**: `n & (-n)` (Two's complement magic)

### 4. Single Number (XOR)
- **Problem**: All numbers appear twice except one.
- **Logic**: XORing same numbers cancels out.
- **Formula**: `res ^= num`

---

## 🎓 Interview Tips

1. **XOR is King**: Remember `a ^ b ^ a = b`. Order doesn't matter.
2. **n & (n-1)**: Super common interview question for counting bits or checking power of 2.
3. **-n**: In Two's complement, `-n = ~n + 1`. So `n & -n` keeps the rightmost 1.

---

## ⚡ Common Mistakes

❌ Not checking `n > 0` for power of 2 (0 is not power of 2)  
❌ Confusing `n & (n-1)` with `n & -n`
