# SDE Algorithms & Practice

Welcome to the SDE Algorithms repository. This guide covers standard interview algorithms, dynamic programming patterns, and advanced structures used in coding rounds.

## Table of Contents

### 1. How to Use This Lab
- 1.1 [What does this repository train?](#11-what-does-this-repository-train)
- 1.2 [How should you practice an algorithm?](#12-how-should-you-practice-an-algorithm)

### 2. Standard Algorithms
- 2.1 [Sorting](#21-sorting)
- 2.2 [Searching](#22-searching)
- 2.3 [Graph algorithms](#23-graph-algorithms)
- 2.4 [Greedy and divide and conquer](#24-greedy-and-divide-and-conquer)
- 2.5 [Backtracking, recursion, and tries](#25-backtracking-recursion-and-tries)
- 2.6 [Union-Find, bits, and designed structures](#26-union-find-bits-and-designed-structures)

### 3. Dynamic Programming
- 3.1 [How do you recognize a DP problem?](#31-how-do-you-recognize-a-dp-problem)
- 3.2 [Which DP patterns are covered?](#32-which-dp-patterns-are-covered)

### 4. Advanced Algorithms
- 4.1 [Segment tree and Fenwick tree](#41-segment-tree-and-fenwick-tree)
- 4.2 [Binary lifting, sqrt decomposition, geometry](#42-binary-lifting-sqrt-decomposition-geometry)

### 5. Study Tracks in This Repo
- 5.1 [Topic index](#51-topic-index)

---

## 1. How to Use This Lab

### 1.1 What does this repository train?
- Implementation fluency: write the algorithm, state complexity, and handle edge cases.
- Pattern recall for SDE interviews and timed coding rounds.

### 1.2 How should you practice an algorithm?
- Read the pattern guide, implement from memory, then solve the listed problems.
- After a miss, record the mistake and re-implement the next day.

[Back to Top](#table-of-contents)

---

## 2. Standard Algorithms

### 2.1 Sorting
- Quadratic: bubble, selection, insertion.
- O(n log n): merge, quick, heap.
- Linear: counting, radix, bucket when keys have a bounded range.

### 2.2 Searching
- Linear search for unsorted data.
- Binary search on sorted arrays and on monotonic answer spaces.
- Interval search for ranges and calendars.

### 2.3 Graph algorithms
- Traversal: BFS, DFS.
- Shortest path: Dijkstra, Bellman-Ford, Floyd-Warshall.
- Ordering and connectivity: topological sort, MST, strongly connected components.

### 2.4 Greedy and divide and conquer
- Greedy works when a local choice is safe: intervals, Huffman, Kruskal.
- Divide and conquer splits, solves, and combines: merge sort, closest pair, binary exponentiation.

### 2.5 Backtracking, recursion, and tries
- Recursion needs a base case and a smaller subproblem.
- Backtracking explores choices and undoes them.
- Tries store prefixes for dictionary and bitwise problems.

### 2.6 Union-Find, bits, and designed structures
- Union-Find answers connectivity with path compression and union by rank.
- Bit tricks speed masks, XOR uniqueness, and subset enumeration.
- Designed structures include LRU cache, min stack, and randomized sets.

[Back to Top](#table-of-contents)

---

## 3. Dynamic Programming

### 3.1 How do you recognize a DP problem?
- The problem asks for count, min/max, or feasibility.
- Choices overlap, and a smaller state determines a larger state.

### 3.2 Which DP patterns are covered?
- Fibonacci, 0/1 knapsack, unbounded knapsack, LCS, LIS, partition, grid, trees, digit DP, and bitmask DP.

[Back to Top](#table-of-contents)

---

## 4. Advanced Algorithms

### 4.1 Segment tree and Fenwick tree
- Both support range queries with point or range updates.
- Fenwick tree is shorter for prefix sums. Segment tree is more flexible for custom combines and lazy updates.

### 4.2 Binary lifting, sqrt decomposition, geometry
- Binary lifting answers k-th ancestor and LCA in O(log n).
- Sqrt decomposition splits arrays into blocks for range queries.
- Geometry covers orientation, convex hull, and sweep-line basics.

[Back to Top](#table-of-contents)

---

## 5. Study Tracks in This Repo

### 5.1 Topic index
- [Standard Algorithms](./StandardAlgorithms/)
- [Dynamic Programming](./DynamicProgramming/README.md)
- [Advanced Algorithms](./AdvancedAlgorithms/)

[Back to Top](#table-of-contents)

---

Personal Project by Abhinav Jha
