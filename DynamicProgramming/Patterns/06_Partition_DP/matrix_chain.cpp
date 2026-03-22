/*
 * MATRIX CHAIN MULTIPLICATION - DYNAMIC PROGRAMMING
 * 
 * Description:
 * Given dimensions of matrices, find minimum number of multiplications
 * needed to multiply the chain of matrices.
 * 
 * Example: Matrices A1(10x20), A2(20x30), A3(30x40), A4(40x30)
 * Dimensions array: [10, 20, 30, 40, 30]
 * Output: 30000 (optimal: ((A1A2)A3)A4)
 * 
 * Pattern: Interval DP / Partition DP
 * 
 * Approaches:
 * 1. Recursive - O(2^n) time
 * 2. Top-Down (Memoization) - O(n³) time, O(n²) space
 * 3. Bottom-Up (Tabulation) - O(n³) time, O(n²) space
 * 
 * Companies: Amazon, Google, Microsoft
 */

#include <iostream>
#include <vector>
#include <climits>
using namespace std;

// ==================== APPROACH 1: RECURSIVE ====================
int matrixChainRecursive(vector<int>& dims, int i, int j) {
    if (i == j) return 0;
    
    int minCost = INT_MAX;
    
    // Try all possible partition points
    for (int k = i; k < j; k++) {
        int cost = matrixChainRecursive(dims, i, k) +
                   matrixChainRecursive(dims, k + 1, j) +
                   dims[i - 1] * dims[k] * dims[j];
        
        minCost = min(minCost, cost);
    }
    
    return minCost;
}

// ==================== APPROACH 2: MEMOIZATION ====================
int matrixChainMemoHelper(vector<int>& dims, int i, int j, vector<vector<int>>& memo) {
    if (i == j) return 0;
    
    if (memo[i][j] != -1) return memo[i][j];
    
    int minCost = INT_MAX;
    
    for (int k = i; k < j; k++) {
        int cost = matrixChainMemoHelper(dims, i, k, memo) +
                   matrixChainMemoHelper(dims, k + 1, j, memo) +
                   dims[i - 1] * dims[k] * dims[j];
        
        minCost = min(minCost, cost);
    }
    
    memo[i][j] = minCost;
    return minCost;
}

int matrixChainMemoization(vector<int>& dims) {
    int n = dims.size();
    vector<vector<int>> memo(n, vector<int>(n, -1));
    return matrixChainMemoHelper(dims, 1, n - 1, memo);
}

// ==================== APPROACH 3: TABULATION ====================
int matrixChainTabulation(vector<int>& dims) {
    int n = dims.size();
    vector<vector<int>> dp(n, vector<int>(n, 0));
    
    // len is chain length
    for (int len = 2; len < n; len++) {
        for (int i = 1; i < n - len + 1; i++) {
            int j = i + len - 1;
            dp[i][j] = INT_MAX;
            
            for (int k = i; k < j; k++) {
                int cost = dp[i][k] + dp[k + 1][j] + 
                          dims[i - 1] * dims[k] * dims[j];
                dp[i][j] = min(dp[i][j], cost);
            }
        }
    }
    
    return dp[1][n - 1];
}

// ==================== BONUS: PRINT PARENTHESIZATION ====================
void printParenthesis(vector<vector<int>>& bracket, int i, int j, char& name) {
    if (i == j) {
        cout << name++;
        return;
    }
    
    cout << "(";
    printParenthesis(bracket, i, bracket[i][j], name);
    printParenthesis(bracket, bracket[i][j] + 1, j, name);
    cout << ")";
}

int matrixChainWithParenthesis(vector<int>& dims) {
    int n = dims.size();
    vector<vector<int>> dp(n, vector<int>(n, 0));
    vector<vector<int>> bracket(n, vector<int>(n, 0));
    
    for (int len = 2; len < n; len++) {
        for (int i = 1; i < n - len + 1; i++) {
            int j = i + len - 1;
            dp[i][j] = INT_MAX;
            
            for (int k = i; k < j; k++) {
                int cost = dp[i][k] + dp[k + 1][j] + 
                          dims[i - 1] * dims[k] * dims[j];
                
                if (cost < dp[i][j]) {
                    dp[i][j] = cost;
                    bracket[i][j] = k;
                }
            }
        }
    }
    
    cout << "Optimal Parenthesization: ";
    char name = 'A';
    printParenthesis(bracket, 1, n - 1, name);
    cout << endl;
    
    return dp[1][n - 1];
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * // Dimensions array: [10, 20, 30, 40, 30]
 * // Represents matrices: A1(10x20), A2(20x30), A3(30x40), A4(40x30)
 * vector<int> dims = {10, 20, 30, 40, 30};
 * 
 * cout << "Matrix dimensions: ";
 * for (int d : dims) cout << d << " ";
 * cout << endl;
 * 
 * // Approach 1: Recursive (slow)
 * cout << "\nRecursive: " << matrixChainRecursive(dims, 1, dims.size() - 1) << endl;
 * 
 * // Approach 2: Memoization
 * cout << "Memoization: " << matrixChainMemoization(dims) << endl;
 * 
 * // Approach 3: Tabulation
 * cout << "Tabulation: " << matrixChainTabulation(dims) << endl;
 * 
 * // With parenthesization
 * cout << "Min cost: " << matrixChainWithParenthesis(dims) << endl;
 */
