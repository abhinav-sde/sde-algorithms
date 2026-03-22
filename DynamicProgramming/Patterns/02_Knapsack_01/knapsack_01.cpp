/*
 * 0/1 KNAPSACK PROBLEM - DYNAMIC PROGRAMMING
 * 
 * Description:
 * Given weights and values of n items, put items in a knapsack of capacity W
 * to get maximum value. Each item can be taken 0 or 1 time (cannot break).
 * 
 * Approaches:
 * 1. Recursive (Naive) - O(2^n) time
 * 2. Top-Down (Memoization) - O(n*W) time, O(n*W) space
 * 3. Bottom-Up (Tabulation) - O(n*W) time, O(n*W) space
 * 4. Space Optimized - O(n*W) time, O(W) space
 * 
 * Companies: Amazon, Google, Microsoft, Facebook
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// ==================== APPROACH 1: RECURSIVE (NAIVE) ====================
/*
 * Time Complexity: O(2^n)
 * Space Complexity: O(n) - Recursion stack
 */
int knapsackRecursive(int W, vector<int>& weights, vector<int>& values, int n) {
    // Base case
    if (n == 0 || W == 0) {
        return 0;
    }
    
    // If weight of nth item is more than capacity, can't include it
    if (weights[n - 1] > W) {
        return knapsackRecursive(W, weights, values, n - 1);
    }
    
    // Return max of two cases:
    // 1. nth item included
    // 2. nth item not included
    int include = values[n - 1] + knapsackRecursive(W - weights[n - 1], weights, values, n - 1);
    int exclude = knapsackRecursive(W, weights, values, n - 1);
    
    return max(include, exclude);
}

// ==================== APPROACH 2: TOP-DOWN (MEMOIZATION) ====================
/*
 * Time Complexity: O(n * W)
 * Space Complexity: O(n * W) - Memo table + recursion stack
 */
int knapsackMemoHelper(int W, vector<int>& weights, vector<int>& values, int n, 
                       vector<vector<int>>& memo) {
    if (n == 0 || W == 0) {
        return 0;
    }
    
    if (memo[n][W] != -1) {
        return memo[n][W];
    }
    
    if (weights[n - 1] > W) {
        memo[n][W] = knapsackMemoHelper(W, weights, values, n - 1, memo);
    } else {
        int include = values[n - 1] + knapsackMemoHelper(W - weights[n - 1], weights, values, n - 1, memo);
        int exclude = knapsackMemoHelper(W, weights, values, n - 1, memo);
        memo[n][W] = max(include, exclude);
    }
    
    return memo[n][W];
}

int knapsackMemoization(int W, vector<int>& weights, vector<int>& values, int n) {
    vector<vector<int>> memo(n + 1, vector<int>(W + 1, -1));
    return knapsackMemoHelper(W, weights, values, n, memo);
}

// ==================== APPROACH 3: BOTTOM-UP (TABULATION) ====================
/*
 * Time Complexity: O(n * W)
 * Space Complexity: O(n * W) - DP table
 */
int knapsackTabulation(int W, vector<int>& weights, vector<int>& values, int n) {
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));
    
    // Build table in bottom-up manner
    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= W; w++) {
            if (weights[i - 1] <= w) {
                // Max of including or excluding current item
                dp[i][w] = max(values[i - 1] + dp[i - 1][w - weights[i - 1]], 
                              dp[i - 1][w]);
            } else {
                // Can't include current item
                dp[i][w] = dp[i - 1][w];
            }
        }
    }
    
    return dp[n][W];
}

// ==================== APPROACH 4: SPACE OPTIMIZED ====================
/*
 * Time Complexity: O(n * W)
 * Space Complexity: O(W) - Single array
 */
int knapsackSpaceOptimized(int W, vector<int>& weights, vector<int>& values, int n) {
    vector<int> dp(W + 1, 0);
    
    for (int i = 0; i < n; i++) {
        // Traverse from right to left to avoid overwriting
        for (int w = W; w >= weights[i]; w--) {
            dp[w] = max(dp[w], values[i] + dp[w - weights[i]]);
        }
    }
    
    return dp[W];
}

// ==================== BONUS: PRINT SELECTED ITEMS ====================
vector<int> knapsackWithItems(int W, vector<int>& weights, vector<int>& values, int n) {
    vector<vector<int>> dp(n + 1, vector<int>(W + 1, 0));
    
    // Build DP table
    for (int i = 1; i <= n; i++) {
        for (int w = 1; w <= W; w++) {
            if (weights[i - 1] <= w) {
                dp[i][w] = max(values[i - 1] + dp[i - 1][w - weights[i - 1]], 
                              dp[i - 1][w]);
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }
    
    // Backtrack to find selected items
    vector<int> selectedItems;
    int w = W;
    for (int i = n; i > 0 && w > 0; i--) {
        if (dp[i][w] != dp[i - 1][w]) {
            selectedItems.push_back(i - 1);  // Item index
            w -= weights[i - 1];
        }
    }
    
    reverse(selectedItems.begin(), selectedItems.end());
    return selectedItems;
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * int W = 50;  // Knapsack capacity
 * vector<int> values = {60, 100, 120};
 * vector<int> weights = {10, 20, 30};
 * int n = values.size();
 * 
 * cout << "Knapsack capacity: " << W << endl;
 * cout << "Items (value, weight):" << endl;
 * for (int i = 0; i < n; i++) {
 *     cout << "Item " << i << ": (" << values[i] << ", " << weights[i] << ")" << endl;
 * }
 * 
 * // Approach 1: Recursive (slow for large n)
 * cout << "\nRecursive: " << knapsackRecursive(W, weights, values, n) << endl;
 * 
 * // Approach 2: Memoization
 * cout << "Memoization: " << knapsackMemoization(W, weights, values, n) << endl;
 * 
 * // Approach 3: Tabulation
 * cout << "Tabulation: " << knapsackTabulation(W, weights, values, n) << endl;
 * 
 * // Approach 4: Space Optimized
 * cout << "Space Optimized: " << knapsackSpaceOptimized(W, weights, values, n) << endl;
 * 
 * // Get selected items
 * vector<int> items = knapsackWithItems(W, weights, values, n);
 * cout << "Selected items: ";
 * for (int idx : items) cout << idx << " ";
 * cout << endl;
 */
