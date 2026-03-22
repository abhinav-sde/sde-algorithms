# Common Geometry Mistakes

## 1️⃣ Precision Errors

### ❌ Mistake: Using `double` for everything
**Problem**: `0.1 + 0.2 != 0.3`
**Fix**: Use `long long` for coordinates if possible. Use `EPS` for double comparisons.

## 2️⃣ Overflow

### ❌ Mistake: `int` for Cross Product
**Problem**: `x*y` can exceed 2^31.
**Fix**: Always use `long long`.

## 3️⃣ Corner Cases

### ❌ Mistake: Collinear Points in Hull
**Problem**: Graham scan fails if not handled.
**Fix**: Decide if hull includes collinear points on edges (usually yes).
