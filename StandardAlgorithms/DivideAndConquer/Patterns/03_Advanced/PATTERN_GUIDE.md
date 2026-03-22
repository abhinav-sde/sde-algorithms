# Advanced Divide and Conquer

## 📌 Pattern Recognition

**Key Characteristics:**
- Matrix multiplication
- Large integer multiplication
- Reducing multiplicative constants

---

## 🎯 Algorithms

### 1. Karatsuba Algorithm
- **Problem**: Multiply two N-digit numbers.
- **Naive**: O(N^2)
- **Karatsuba**: O(N^1.585)
- **Logic**: `xy = ac*10^n + (ad+bc)*10^(n/2) + bd`. Compute `ad+bc` using `(a+b)(c+d) - ac - bd`.

### 2. Strassen's Algorithm
- **Problem**: Matrix Multiplication.
- **Naive**: O(N^3)
- **Strassen**: O(N^2.81)
- **Logic**: 7 multiplications instead of 8 for 2x2 matrices.

---

## 🎓 Interview Tips

1. **Practicality**: For small N, naive is faster due to overhead.
2. **Big Int**: Used in cryptography libraries.

---

## ⚡ Common Mistakes

❌ Implementing Strassen in interview (Too complex! Just know the concept).
