/*
 * ============================================
 * DP ON TREES - CLASSIC PROBLEM
 * HOUSE ROBBER III (LeetCode 337)
 * ============================================
 * 
 * PROBLEM:
 * Houses arranged in binary tree. Cannot rob two directly-linked houses.
 * Return maximum money you can rob.
 * 
 * EXAMPLE:
 *      3
 *     / \
 *    2   3
 *     \   \
 *      3   1
 * Output: 7 (3 + 3 + 1)
 * 
 * CONSTRAINTS:
 * Number of nodes: [1, 10^4]
 * Node values: [0, 10^4]
 * 
 * COMPANIES: Amazon, Google, Microsoft
 * DIFFICULTY: Medium
 * FREQUENCY: High ⭐⭐⭐⭐
 */

#include <iostream>
#include <algorithm>
#include <unordered_map>
using namespace std;

struct TreeNode {
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

// ==================== APPROACH 1: RECURSIVE (NAIVE) ====================
/*
 * TIME: O(2^n) - Recalculates same subtrees
 * SPACE: O(h) - Recursion stack
 */
int robRecursive(TreeNode* root) {
    if (!root) return 0;
    
    // Include current node
    int includeRoot = root->val;
    if (root->left) {
        includeRoot += robRecursive(root->left->left) + 
                      robRecursive(root->left->right);
    }
    if (root->right) {
        includeRoot += robRecursive(root->right->left) + 
                      robRecursive(root->right->right);
    }
    
    // Exclude current node
    int excludeRoot = robRecursive(root->left) + robRecursive(root->right);
    
    return max(includeRoot, excludeRoot);
}

// ==================== APPROACH 2: MEMOIZATION ====================
/*
 * TIME: O(n)
 * SPACE: O(n)
 */
int robMemoHelper(TreeNode* root, unordered_map<TreeNode*, int>& memo) {
    if (!root) return 0;
    if (memo.count(root)) return memo[root];
    
    int includeRoot = root->val;
    if (root->left) {
        includeRoot += robMemoHelper(root->left->left, memo) + 
                      robMemoHelper(root->left->right, memo);
    }
    if (root->right) {
        includeRoot += robMemoHelper(root->right->left, memo) + 
                      robMemoHelper(root->right->right, memo);
    }
    
    int excludeRoot = robMemoHelper(root->left, memo) + 
                     robMemoHelper(root->right, memo);
    
    memo[root] = max(includeRoot, excludeRoot);
    return memo[root];
}

int robMemo(TreeNode* root) {
    unordered_map<TreeNode*, int> memo;
    return robMemoHelper(root, memo);
}

// ==================== APPROACH 3: OPTIMIZED (BEST) ====================
/*
 * TIME: O(n)
 * SPACE: O(h)
 * 
 * Return pair: {rob this node, don't rob this node}
 */
pair<int, int> robHelper(TreeNode* root) {
    if (!root) return {0, 0};
    
    auto [leftRob, leftNotRob] = robHelper(root->left);
    auto [rightRob, rightNotRob] = robHelper(root->right);
    
    // If we rob current node, can't rob children
    int robCurrent = root->val + leftNotRob + rightNotRob;
    
    // If we don't rob current, take max from children
    int notRobCurrent = max(leftRob, leftNotRob) + 
                       max(rightRob, rightNotRob);
    
    return {robCurrent, notRobCurrent};
}

int rob(TreeNode* root) {
    auto [robRoot, notRobRoot] = robHelper(root);
    return max(robRoot, notRobRoot);
}

// ==================== TESTING ====================
void printTree(TreeNode* root, int level = 0) {
    if (!root) return;
    printTree(root->right, level + 1);
    for (int i = 0; i < level; i++) cout << "    ";
    cout << root->val << endl;
    printTree(root->left, level + 1);
}

int main() {
    // Test case 1: [3,2,3,null,3,null,1]
    TreeNode* root1 = new TreeNode(3);
    root1->left = new TreeNode(2);
    root1->right = new TreeNode(3);
    root1->left->right = new TreeNode(3);
    root1->right->right = new TreeNode(1);
    
    cout << "Tree 1:" << endl;
    printTree(root1);
    cout << "\nRecursive: " << robRecursive(root1) << endl;
    cout << "Memoization: " << robMemo(root1) << endl;
    cout << "Optimized: " << rob(root1) << " ⭐" << endl;
    cout << "Expected: 7\n" << endl;
    
    // Test case 2: [3,4,5,1,3,null,1]
    TreeNode* root2 = new TreeNode(3);
    root2->left = new TreeNode(4);
    root2->right = new TreeNode(5);
    root2->left->left = new TreeNode(1);
    root2->left->right = new TreeNode(3);
    root2->right->right = new TreeNode(1);
    
    cout << "Tree 2:" << endl;
    printTree(root2);
    cout << "\nRecursive: " << robRecursive(root2) << endl;
    cout << "Memoization: " << robMemo(root2) << endl;
    cout << "Optimized: " << rob(root2) << " ⭐" << endl;
    cout << "Expected: 9\n" << endl;
    
    return 0;
}

/*
 * ============================================
 * INTERVIEW TALKING POINTS
 * ============================================
 * 
 * 1. PATTERN RECOGNITION:
 *    "This is DP on trees with include/exclude pattern.
 *     Similar to House Robber I but on tree structure."
 * 
 * 2. STATE DEFINITION:
 *    "For each node, we track two states:
 *     - Maximum money if we rob this node
 *     - Maximum money if we don't rob this node"
 * 
 * 3. POST-ORDER TRAVERSAL:
 *    "We process children before parent because parent's
 *     decision depends on children's results."
 * 
 * 4. OPTIMIZATION:
 *    "Instead of memoization with map, we can return pair
 *     from each recursive call for O(h) space."
 * 
 * 5. FOLLOW-UPS:
 *    Q: What if it's a graph instead of tree?
 *    A: Need to track visited nodes, use memoization
 *    
 *    Q: What if we can rob k consecutive levels?
 *    A: Track k states instead of 2
 * 
 * ============================================
 */
