# Common Greedy Mistakes

## 1️⃣ Greedy vs DP Confusion

### ❌ Mistake: Using Greedy for 0/1 Knapsack
**Problem**: Items cannot be broken. Greedy (density) fails.
**Example**: W=50. Items: (60, 10), (100, 20), (120, 30).
- Greedy (Density): Picks (60, 10) -> Rem W=40. Then (100, 20) -> Rem W=20. Total=160.
- Optimal: (100, 20) + (120, 30) = 220.
**Fix**: Use DP for 0/1 Knapsack.

### ❌ Mistake: Coin Change (General)
**Problem**: Greedy works for US coins (1, 5, 10, 25) but not general systems.
**Example**: Coins {1, 3, 4}, Target 6.
- Greedy: 4 + 1 + 1 (3 coins).
- Optimal: 3 + 3 (2 coins).
**Fix**: Use DP for general Coin Change.

---

## 2️⃣ Sorting Mistakes

### ❌ Mistake: Wrong Sort Criteria
**Problem**: Sorting by Start Time for Activity Selection.
**Why**: An activity starting early might last forever, blocking all others.
**Fix**: Sort by **Finish Time**.

### ❌ Mistake: Not Handling Equals
**Problem**: Undefined behavior if comparator returns true for equal elements.
**Fix**: Return false for equality.

---

## 3️⃣ Graph Mistakes

### ❌ Mistake: Dijkstra with Negative Edges
**Problem**: Dijkstra assumes once a node is visited, its optimal distance is found. Negative edges break this.
**Fix**: Use Bellman-Ford.

### ❌ Mistake: Prim's on Disconnected Graph
**Problem**: Prim's only builds MST for the connected component of start node.
**Fix**: Run Prim's on all unvisited nodes or check connectivity.

---

## 4️⃣ Proof Failures

### ❌ Mistake: Assuming Greedy Works
**Problem**: "It feels right" is not a proof.
**Fix**: Try to find a counter-example. If you can't find one easily, and the problem has optimal substructure, Greedy might work.
