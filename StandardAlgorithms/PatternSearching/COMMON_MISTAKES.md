# Common Pattern Searching Mistakes

## 1️⃣ KMP Mistakes

### ❌ Mistake: LPS Calculation
**Problem**: Incorrectly resetting `len`.
**Fix**: If mismatch, `len = lps[len-1]`. Do not increment `i`.

### ❌ Mistake: Indexing
**Problem**: Mixing 0-based and 1-based indexing for LPS.
**Fix**: Stick to 0-based. `lps[0] = 0`.

---

## 2️⃣ Rabin-Karp Mistakes

### ❌ Mistake: Hash Collision
**Problem**: Assuming hash match = string match.
**Fix**: Always verify characters after hash match.

### ❌ Mistake: Modulo Arithmetic
**Problem**: `(a - b) % q` can be negative.
**Fix**: `(a - b + q) % q`.
