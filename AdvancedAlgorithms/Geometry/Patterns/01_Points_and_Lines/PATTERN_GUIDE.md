# Points and Lines

## 📌 Pattern Recognition

**Key Characteristics:**
- Coordinates (x, y)
- Floating point precision
- Vectors, Dot Product, Cross Product

**When to Use:**
- "Find distance"
- "Check orientation (CW/CCW)"
- "Check collinearity"

---

## 🎯 Algorithm

### 1. Struct Point
- `x, y`
- Operator overloading (+, -, *)

### 2. Cross Product
- `A x B = x1*y2 - x2*y1`
- **Positive**: Counter-Clockwise (Left turn)
- **Negative**: Clockwise (Right turn)
- **Zero**: Collinear

---

## 🎓 Interview Tips

1. **Precision**: Use `EPS = 1e-9` for comparisons. `abs(a - b) < EPS`.
2. **Long Long**: Use `long long` for cross product to avoid overflow if coords are integers.

---

## ⚡ Common Mistakes

❌ Using `==` for double comparison  
❌ Integer overflow in distance squared calculation
