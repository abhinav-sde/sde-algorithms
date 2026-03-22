# Advanced Greedy Patterns

## 📌 Pattern Recognition

**Key Characteristics:**
- Specialized structures (Trees, Encoding)
- Lossless compression
- Optimal merge patterns

---

## 🎯 Algorithms

### 1. Huffman Coding
- **Problem**: Lossless data compression.
- **Mechanism**: Assign shorter binary codes to frequent characters.
- **Strategy**: Build a tree bottom-up. Merge two smallest frequencies repeatedly.
- **Data Structure**: Min-Heap.
- **Complexity**: O(n log n)
- **Use Case**: ZIP files, JPEG, MP3.

---

## 📝 Example

**Input**: a: 5, b: 9, c: 12, d: 13, e: 16, f: 45
**Process**:
1. Merge (a,5) + (b,9) = 14
2. Merge (c,12) + (d,13) = 25
3. Merge (14) + (e,16) = 30
...and so on.

---

## 🎓 Interview Tips

1. **Prefix Codes**: Explain that no code is a prefix of another (ensures unambiguous decoding).
2. **Optimality**: Huffman coding is optimal for symbol-by-symbol coding with known probabilities.
3. **Heap Usage**: Essential for efficiently finding two smallest nodes.

---

## ⚡ Common Mistakes

❌ Merging largest elements instead of smallest  
❌ Not handling single character input edge case  
❌ Confusing with fixed-length encoding (ASCII)
