# Rabin-Karp Algorithm

## 📌 Pattern Recognition

**Key Characteristics:**
- Rolling Hash
- Average case O(N+M)
- Worst case O(N*M) (Hash collisions)

**When to Use:**
- Multiple pattern search
- Plagiarism detection
- String matching with hash

---

## 🎯 Algorithm

### Logic
1. Calculate hash of pattern.
2. Calculate hash of first window of text.
3. Slide window: Remove leading char, add trailing char (Rolling Hash).
4. If hash matches, check characters to confirm (avoid collision).

### Complexity
- **Time**: O(N + M) average
- **Space**: O(1)

---

## 🎓 Interview Tips

1. **Rolling Hash**: Explain how to update hash in O(1).
2. **Modulo**: Use large prime to minimize collisions.
3. **Spurious Hits**: Hash match but string mismatch (collision).

---

## ⚡ Common Mistakes

❌ Integer overflow in hash calculation  
❌ Not handling negative hash values after subtraction
