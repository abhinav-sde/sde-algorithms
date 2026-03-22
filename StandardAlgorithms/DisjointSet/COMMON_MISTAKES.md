# Common Disjoint Set Mistakes

## 1️⃣ Path Compression

### ❌ Mistake: `return find(parent[i])`
**Problem**: Does not update parent. No compression.
**Fix**: `return parent[i] = find(parent[i])`.

## 2️⃣ Union Logic

### ❌ Mistake: `parent[i] = j`
**Problem**: Must attach ROOTS, not nodes directly.
**Fix**: `parent[root_i] = root_j`.

## 3️⃣ Initialization

### ❌ Mistake: Empty Parent Array
**Problem**: Segfault.
**Fix**: `iota` or loop to set `parent[i] = i`.
