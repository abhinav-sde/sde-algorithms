/*
 * SUBSET SUM PROBLEM - DYNAMIC PROGRAMMING
 * 
 * Description:
 * Given a set of non-negative integers and a target sum,
 * determine if there exists a subset with sum equal to target.
 * 
 * Example: arr = [3, 34, 4, 12, 5, 2], sum = 9
 * Output: true (4 + 5 = 9)
 * 
 * Pattern: 0/1 Knapsack variant
 * 
 * Approaches:
 * 1. Recursive - O(2^n) time
 * 2. Top-Down (Memoization) - O(n*sum) time, O(n*sum) space
 * 3. Bottom-Up (Tabulation) - O(n*sum) time, O(n*sum) space
 * 4. Space Optimized - O(n*sum) time, O(sum) space
 * 
 * Companies: Amazon, Google, Microsoft, Facebook
 */

#include <iostream>
#include <vector>
using namespace std;

// ==================== APPROACH 1: RECURSIVE ====================
bool subsetSumRecursive(vector<int>& arr, int n, int sum) {
    if (sum == 0) return true;
    if (n == 0) return false;
    
    // Exclude current element
    if (arr[n - 1] > sum) {
        return subsetSumRecursive(arr, n - 1, sum);
    }
    
    // Include or exclude
    return subsetSumRecursive(arr, n - 1, sum) ||
           subsetSumRecursive(arr, n - 1, sum - arr[n - 1]);
}

// ==================== APPROACH 2: MEMOIZATION ====================
bool subsetSumMemoHelper(vector<int>& arr, int n, int sum, 
                         vector<vector<int>>& memo) {
    if (sum == 0) return true;
    if (n == 0) return false;
    
    if (memo[n][sum] != -1) {
        return memo[n][sum];
    }
    
    if (arr[n - 1] > sum) {
        memo[n][sum] = subsetSumMemoHelper(arr, n - 1, sum, memo);
    } else {
        memo[n][sum] = subsetSumMemoHelper(arr, n - 1, sum, memo) ||
                       subsetSumMemoHelper(arr, n - 1, sum - arr[n - 1], memo);
    }
    
    return memo[n][sum];
}

bool subsetSumMemoization(vector<int>& arr, int sum) {
    int n = arr.size();
    vector<vector<int>> memo(n + 1, vector<int>(sum + 1, -1));
    return subsetSumMemoHelper(arr, n, sum, memo);
}

// ==================== APPROACH 3: TABULATION ====================
bool subsetSumTabulation(vector<int>& arr, int sum) {
    int n = arr.size();
    vector<vector<bool>> dp(n + 1, vector<bool>(sum + 1, false));
    
    // Base case: sum 0 is always possible
    for (int i = 0; i <= n; i++) {
        dp[i][0] = true;
    }
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= sum; j++) {
            if (arr[i - 1] > j) {
                dp[i][j] = dp[i - 1][j];
            } else {
                dp[i][j] = dp[i - 1][j] || dp[i - 1][j - arr[i - 1]];
            }
        }
    }
    
    return dp[n][sum];
}

// ==================== APPROACH 4: SPACE OPTIMIZED ====================
bool subsetSumSpaceOptimized(vector<int>& arr, int sum) {
    int n = arr.size();
    vector<bool> dp(sum + 1, false);
    dp[0] = true;
    
    for (int i = 0; i < n; i++) {
        // Traverse from right to left
        for (int j = sum; j >= arr[i]; j--) {
            dp[j] = dp[j] || dp[j - arr[i]];
        }
    }
    
    return dp[sum];
}

// ==================== BONUS: COUNT SUBSETS WITH GIVEN SUM ====================
int countSubsetSum(vector<int>& arr, int sum) {
    int n = arr.size();
    vector<vector<int>> dp(n + 1, vector<int>(sum + 1, 0));
    
    for (int i = 0; i <= n; i++) {
        dp[i][0] = 1;
    }
    
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j <= sum; j++) {
            if (arr[i - 1] > j) {
                dp[i][j] = dp[i - 1][j];
            } else {
                dp[i][j] = dp[i - 1][j] + dp[i - 1][j - arr[i - 1]];
            }
        }
    }
    
    return dp[n][sum];
}

// ==================== BONUS: PRINT ONE SUBSET ====================
vector<int> findSubset(vector<int>& arr, int sum) {
    int n = arr.size();
    vector<vector<bool>> dp(n + 1, vector<bool>(sum + 1, false));
    
    for (int i = 0; i <= n; i++) {
        dp[i][0] = true;
    }
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= sum; j++) {
            if (arr[i - 1] > j) {
                dp[i][j] = dp[i - 1][j];
            } else {
                dp[i][j] = dp[i - 1][j] || dp[i - 1][j - arr[i - 1]];
            }
        }
    }
    
    if (!dp[n][sum]) return {};
    
    // Backtrack to find subset
    vector<int> subset;
    int i = n, j = sum;
    
    while (i > 0 && j > 0) {
        if (dp[i - 1][j]) {
            i--;
        } else {
            subset.push_back(arr[i - 1]);
            j -= arr[i - 1];
            i--;
        }
    }
    
    return subset;
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * vector<int> arr = {3, 34, 4, 12, 5, 2};
 * int sum = 9;
 * 
 * cout << "Array: ";
 * for (int x : arr) cout << x << " ";
 * cout << "\nTarget sum: " << sum << endl;
 * 
 * // Approach 1: Recursive (slow)
 * cout << "\nRecursive: " << (subsetSumRecursive(arr, arr.size(), sum) ? "Yes" : "No") << endl;
 * 
 * // Approach 2: Memoization
 * cout << "Memoization: " << (subsetSumMemoization(arr, sum) ? "Yes" : "No") << endl;
 * 
 * // Approach 3: Tabulation
 * cout << "Tabulation: " << (subsetSumTabulation(arr, sum) ? "Yes" : "No") << endl;
 * 
 * // Approach 4: Space Optimized
 * cout << "Space Optimized: " << (subsetSumSpaceOptimized(arr, sum) ? "Yes" : "No") << endl;
 * 
 * // Count subsets
 * cout << "Count of subsets: " << countSubsetSum(arr, sum) << endl;
 * 
 * // Print one subset
 * vector<int> subset = findSubset(arr, sum);
 * cout << "One subset: ";
 * for (int x : subset) cout << x << " ";
 * cout << endl;
 */
