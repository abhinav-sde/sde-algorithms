/*
 * ============================================
 * GRID DP PATTERN - CLASSIC PROBLEM
 * UNIQUE PATHS (LeetCode 62)
 * ============================================
 * 
 * PROBLEM:
 * A robot is located at top-left corner of m x n grid.
 * Robot can only move right or down at any point.
 * How many unique paths to reach bottom-right corner?
 * 
 * EXAMPLES:
 * Input: m = 3, n = 7
 * Output: 28
 * 
 * Input: m = 3, n = 2
 * Output: 3
 * Paths: Right→Down→Down, Down→Right→Down, Down→Down→Right
 * 
 * CONSTRAINTS:
 * 1 <= m, n <= 100
 * 
 * COMPANIES: Amazon, Google, Microsoft, Facebook
 * DIFFICULTY: Medium
 * FREQUENCY: Very High ⭐⭐⭐⭐⭐
 */

#include <iostream>
#include <vector>
using namespace std;

// ==================== APPROACH 1: RECURSIVE ====================
/*
 * TIME: O(2^(m+n))
 * SPACE: O(m+n) - Recursion stack
 */
int uniquePathsRecursive(int m, int n) {
    if (m == 1 || n == 1) return 1;
    return uniquePathsRecursive(m-1, n) + uniquePathsRecursive(m, n-1);
}

// ==================== APPROACH 2: MEMOIZATION ====================
/*
 * TIME: O(m*n)
 * SPACE: O(m*n)
 */
int uniquePathsMemoHelper(int m, int n, vector<vector<int>>& memo) {
    if (m == 1 || n == 1) return 1;
    if (memo[m][n] != -1) return memo[m][n];
    
    memo[m][n] = uniquePathsMemoHelper(m-1, n, memo) + 
                 uniquePathsMemoHelper(m, n-1, memo);
    return memo[m][n];
}

int uniquePathsMemo(int m, int n) {
    vector<vector<int>> memo(m+1, vector<int>(n+1, -1));
    return uniquePathsMemoHelper(m, n, memo);
}

// ==================== APPROACH 3: TABULATION (2D) ====================
/*
 * TIME: O(m*n)
 * SPACE: O(m*n)
 */
int uniquePathsTab(int m, int n) {
    vector<vector<int>> dp(m, vector<int>(n, 1));
    
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            dp[i][j] = dp[i-1][j] + dp[i][j-1];
        }
    }
    
    return dp[m-1][n-1];
}

// ==================== APPROACH 4: SPACE OPTIMIZED ====================
/*
 * TIME: O(m*n)
 * SPACE: O(n)
 */
int uniquePaths(int m, int n) {
    vector<int> dp(n, 1);
    
    for (int i = 1; i < m; i++) {
        for (int j = 1; j < n; j++) {
            dp[j] += dp[j-1];
        }
    }
    
    return dp[n-1];
}

// ==================== APPROACH 5: COMBINATORICS ====================
/*
 * TIME: O(m+n)
 * SPACE: O(1)
 * 
 * Total moves = m-1 down + n-1 right = m+n-2
 * Choose m-1 positions for down = C(m+n-2, m-1)
 */
int uniquePathsMath(int m, int n) {
    long long result = 1;
    int total = m + n - 2;
    int k = min(m-1, n-1);
    
    for (int i = 1; i <= k; i++) {
        result = result * (total - k + i) / i;
    }
    
    return result;
}

// ==================== MAIN ====================
int main() {
    vector<pair<int,int>> testCases = {{3,7}, {3,2}, {7,3}, {3,3}};
    
    for (auto [m, n] : testCases) {
        cout << "Grid: " << m << " x " << n << endl;
        cout << "Recursive: " << uniquePathsRecursive(m, n) << endl;
        cout << "Memoization: " << uniquePathsMemo(m, n) << endl;
        cout << "Tabulation: " << uniquePathsTab(m, n) << endl;
        cout << "Space Optimized: " << uniquePaths(m, n) << " ⭐" << endl;
        cout << "Math: " << uniquePathsMath(m, n) << endl;
        cout << "---\n" << endl;
    }
    
    return 0;
}
