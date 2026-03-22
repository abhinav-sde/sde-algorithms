# Naive Pattern Searching

## 📌 Pattern Recognition

**Key Characteristics:**
- Brute force approach
- Check every position in text
- Simple implementation

**When to Use:**
- Small text/pattern
- Simplicity is preferred
- No preprocessing needed

---

## 🎯 Algorithm

### Logic
1. Slide pattern over text one by one.
2. Check for match at current position.
3. If match found, print index.

### Complexity
- **Time**: O((N-M+1) * M) where N=Text length, M=Pattern length.
- **Space**: O(1)

---

## 🎓 Interview Tips

1. **Worst Case**: When text is "AAAAA" and pattern is "AAA".
2. **Optimization**: If characters are distinct, we can jump M steps.

---

## ⚡ Common Mistakes

❌ Off-by-one error in loop condition `i <= N - M`
