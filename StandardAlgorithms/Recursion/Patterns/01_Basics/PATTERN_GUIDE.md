# Basic Recursion

## 📌 Pattern Recognition

**Key Characteristics:**
- Function calling itself
- Base case (termination condition)
- Recursive step (breaking down problem)

**When to Use:**
- "Compute nth term"
- "Reverse a string/array"
- "Factorial", "GCD"
- Problems defined recursively

---

## 🎯 Algorithms

### 1. Factorial
- **Logic**: `n! = n * (n-1)!`
- **Base Case**: `n == 0` or `n == 1` return 1.
- **Time**: O(n)
- **Space**: O(n) stack.

### 2. Fibonacci (Naive)
- **Logic**: `fib(n) = fib(n-1) + fib(n-2)`
- **Base Case**: `n <= 1` return n.
- **Time**: O(2^n) - Very bad! (Use DP).
- **Space**: O(n) stack.

### 3. Print Array / Reverse
- **Logic**: Process one element, recurse for rest.
- **Time**: O(n)

---

## 🎓 Interview Tips

1. **Stack Overflow**: Always mention recursion depth limit (~10^4 frames).
2. **Tail Recursion**: Optimization where recursive call is the last action (compiler can optimize to loop).
3. **Base Case**: The most important part. Forget it -> Infinite Loop.

---

## ⚡ Common Mistakes

❌ Missing base case  
❌ Incorrect return value aggregation  
❌ Using naive recursion for overlapping subproblems (Fibonacci)
