# DP on Trees Pattern

## 📌 Pattern Recognition

**Key Characteristics:**
- Tree data structure (not array/grid)
- State: `dp[node][state]` or `dp[node]`
- Usually DFS/recursion based
- Post-order traversal common
- Combine results from children

**When to Use:**
- Binary tree or general tree structure
- Need to make decisions at each node
- Answer depends on subtree results
- Keywords: "tree", "binary tree", "subtree", "ancestor"

---

## 🎯 Core Problems (15 Problems)

### Medium (8)
1. ✅ **House Robber III** (LC 337) - Classic
2. **Binary Tree Maximum Path Sum** (LC 124)
3. **Diameter of Binary Tree** (LC 543)
4. **Longest Univalue Path** (LC 687)
5. **Binary Tree Cameras** (LC 968)
6. **Sum of Distances in Tree** (LC 834)
7. **Time Needed to Inform All Employees** (LC 1376)
8. **Distribute Coins in Binary Tree** (LC 979)

### Hard (7)
9. **Maximum Sum BST in Binary Tree** (LC 1373)
10. **Number of Ways to Reconstruct a Tree** (LC 1719)
11. **Count Subtrees With Max Distance** (LC 1617)
12. **Find Minimum Time to Finish All Jobs** (LC 1723)
13. **Maximum Product of Splitted Binary Tree** (LC 1339)
14. **All Nodes Distance K in Binary Tree** (LC 863)
15. **Vertical Order Traversal** (LC 987)

---

## 📝 Pattern Template

### Basic Tree DP
```cpp
struct TreeNode {
    int val;
    TreeNode *left, *right;
};

// State: dp[node] = answer for subtree rooted at node
int dfs(TreeNode* node) {
    if (!node) return 0;  // Base case
    
    int left = dfs(node->left);
    int right = dfs(node->right);
    
    // Combine results
    return node->val + max(left, right);
}
```

### With Multiple States
```cpp
// State: {include node, exclude node}
pair<int,int> dfs(TreeNode* node) {
    if (!node) return {0, 0};
    
    auto [leftInc, leftExc] = dfs(node->left);
    auto [rightInc, rightExc] = dfs(node->right);
    
    int include = node->val + leftExc + rightExc;
    int exclude = max(leftInc, leftExc) + max(rightInc, rightExc);
    
    return {include, exclude};
}
```

---

## 🔑 Key Insights

1. **Post-order Traversal**: Process children before parent
2. **State Definition**: What info needed from subtrees?
3. **Base Case**: Usually null node returns 0 or default
4. **Combine Results**: How to merge left and right subtree answers?

---

## 💡 Common Patterns

### 1. Include/Exclude Node
```cpp
// House Robber III pattern
include = node->val + exclude(left) + exclude(right)
exclude = max(include(left), exclude(left)) + 
          max(include(right), exclude(right))
```

### 2. Path Through Node
```cpp
// Binary Tree Maximum Path Sum
pathThroughNode = node->val + left + right
maxPath = max(maxPath, pathThroughNode)
return node->val + max(left, right)  // For parent
```

### 3. Distance/Depth
```cpp
// Diameter of Binary Tree
leftDepth = dfs(node->left)
rightDepth = dfs(node->right)
diameter = max(diameter, leftDepth + rightDepth)
return 1 + max(leftDepth, rightDepth)
```

---

## 🎓 Interview Tips

1. **Identify Tree DP**: Problem involves tree + optimization/counting
2. **Define State**: What info do you need from each subtree?
3. **Post-order**: Always process children first
4. **Global vs Local**: Some answers need global variable
5. **Multiple States**: Use pair/tuple for complex states

---

## 🏆 Must-Solve Problems

1. **House Robber III** - Include/exclude pattern
2. **Binary Tree Maximum Path Sum** - Path through node
3. **Diameter of Binary Tree** - Distance pattern
4. **Binary Tree Cameras** - Greedy + DP on tree

**Master these 4, and you'll handle most tree DP problems!**

---

## ⚡ Common Mistakes

❌ Processing parent before children  
❌ Not handling null nodes properly  
❌ Forgetting to return value for parent  
❌ Using global variable when local would work  
❌ Not considering all possible states

---

## 📊 Complexity

- **Time**: O(n) - Visit each node once
- **Space**: O(h) - Recursion stack (h = height)
- **Best case**: O(log n) for balanced tree
- **Worst case**: O(n) for skewed tree
