# Common Bitwise Mistakes

## 1️⃣ Operator Precedence

### ❌ Mistake: Missing Parentheses
**Problem**: `x & 1 == 0`
**Why**: `==` has higher precedence than `&`.
**Parsed as**: `x & (1 == 0)` -> `x & 0` -> `0`. Always false!
**Fix**: `(x & 1) == 0`

---

## 2️⃣ Shift Overflow

### ❌ Mistake: Shifting 1 too far
**Problem**: `1 << 31` (on 32-bit signed int)
**Why**: Undefined behavior (overflow into sign bit).
**Fix**: Use `1U << 31` (unsigned) or `1LL << 31` (long long).

---

## 3️⃣ Loop Bounds

### ❌ Mistake: Subset Loop
**Problem**: `for (int i = 0; i <= (1 << n); i++)`
**Why**: `1 << n` is 2^n. Indices are 0 to 2^n - 1.
**Fix**: `i < (1 << n)`

---

## 4️⃣ Negative Numbers

### ❌ Mistake: Right Shifting Negative
**Problem**: `x >> 1` where x is negative.
**Why**: Implementation defined (usually arithmetic shift, fills with 1s).
**Fix**: Use `unsigned` if you want logical shift (fill with 0s).

---

## 5️⃣ XOR Logic

### ❌ Mistake: XOR for Sum
**Problem**: `a ^ b` is sum WITHOUT carry.
**Fix**: Need `(a & b) << 1` for carry.
