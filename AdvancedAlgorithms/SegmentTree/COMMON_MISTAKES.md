# Common Segment Tree Mistakes

## 1️⃣ Memory Allocation

### ❌ Mistake: Size N or 2N
**Problem**: Accessing out of bounds.
**Fix**: Always use `4 * N`.

## 2️⃣ Base Cases

### ❌ Mistake: Overlap Logic
**Problem**: `if (l > end || r < start)`
**Fix**: This is "No Overlap". Return neutral value (0 for Sum, INF for Min).

## 3️⃣ Lazy Propagation

### ❌ Mistake: Not Updating Current Node
**Problem**: Pushing lazy to children but forgetting to update the current node's value based on the lazy range.
**Fix**: `tree[node] += (end - start + 1) * val` (for Sum).
