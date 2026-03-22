# Common Red-Black Tree Mistakes

## 1️⃣ Implementation Complexity

### ❌ Mistake: Implementing from Scratch in Interview
**Problem**: RB Tree insert/delete has many cases (6+ for delete).
**Fix**: Use `std::map` or `std::set`. Only implement if explicitly asked (rare).

## 2️⃣ PBDS Usage

### ❌ Mistake: Compilation Error
**Problem**: PBDS headers are not included by default.
**Fix**: Remember `<ext/pb_ds/assoc_container.hpp>`.

## 3️⃣ Iterator Invalidation

### ❌ Mistake: Modifying Key
**Problem**: Changing key of an element in Set/Map.
**Fix**: Must erase and re-insert.
