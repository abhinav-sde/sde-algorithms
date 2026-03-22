/*
 * LONGEST COMMON SUBSEQUENCE (LCS) - DYNAMIC PROGRAMMING
 * 
 * Description:
 * Find the length of longest subsequence common to both strings.
 * A subsequence is a sequence that appears in the same relative order,
 * but not necessarily contiguous.
 * 
 * Example: LCS of "ABCDGH" and "AEDFHR" is "ADH" (length 3)
 * 
 * Approaches:
 * 1. Recursive (Naive) - O(2^n) time
 * 2. Top-Down (Memoization) - O(m*n) time, O(m*n) space
 * 3. Bottom-Up (Tabulation) - O(m*n) time, O(m*n) space
 * 4. Space Optimized - O(m*n) time, O(min(m,n)) space
 * 
 * Companies: Amazon, Google, Microsoft, Facebook
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// ==================== APPROACH 1: RECURSIVE (NAIVE) ====================
/*
 * Time Complexity: O(2^(m+n))
 * Space Complexity: O(m+n) - Recursion stack
 */
int lcsRecursive(string& s1, string& s2, int m, int n) {
    // Base case
    if (m == 0 || n == 0) {
        return 0;
    }
    
    // If last characters match
    if (s1[m - 1] == s2[n - 1]) {
        return 1 + lcsRecursive(s1, s2, m - 1, n - 1);
    }
    
    // If last characters don't match
    return max(lcsRecursive(s1, s2, m - 1, n), 
               lcsRecursive(s1, s2, m, n - 1));
}

// ==================== APPROACH 2: TOP-DOWN (MEMOIZATION) ====================
/*
 * Time Complexity: O(m * n)
 * Space Complexity: O(m * n) - Memo table + recursion stack
 */
int lcsMemoHelper(string& s1, string& s2, int m, int n, vector<vector<int>>& memo) {
    if (m == 0 || n == 0) {
        return 0;
    }
    
    if (memo[m][n] != -1) {
        return memo[m][n];
    }
    
    if (s1[m - 1] == s2[n - 1]) {
        memo[m][n] = 1 + lcsMemoHelper(s1, s2, m - 1, n - 1, memo);
    } else {
        memo[m][n] = max(lcsMemoHelper(s1, s2, m - 1, n, memo),
                        lcsMemoHelper(s1, s2, m, n - 1, memo));
    }
    
    return memo[m][n];
}

int lcsMemoization(string s1, string s2) {
    int m = s1.length();
    int n = s2.length();
    vector<vector<int>> memo(m + 1, vector<int>(n + 1, -1));
    return lcsMemoHelper(s1, s2, m, n, memo);
}

// ==================== APPROACH 3: BOTTOM-UP (TABULATION) ====================
/*
 * Time Complexity: O(m * n)
 * Space Complexity: O(m * n) - DP table
 */
int lcsTabulation(string s1, string s2) {
    int m = s1.length();
    int n = s2.length();
    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
    
    // Build DP table
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = 1 + dp[i - 1][j - 1];
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }
    
    return dp[m][n];
}

// ==================== APPROACH 4: SPACE OPTIMIZED ====================
/*
 * Time Complexity: O(m * n)
 * Space Complexity: O(min(m, n)) - Two rows only
 */
int lcsSpaceOptimized(string s1, string s2) {
    int m = s1.length();
    int n = s2.length();
    
    // Make s1 the shorter string
    if (m > n) {
        swap(s1, s2);
        swap(m, n);
    }
    
    vector<int> prev(m + 1, 0);
    vector<int> curr(m + 1, 0);
    
    for (int j = 1; j <= n; j++) {
        for (int i = 1; i <= m; i++) {
            if (s1[i - 1] == s2[j - 1]) {
                curr[i] = 1 + prev[i - 1];
            } else {
                curr[i] = max(prev[i], curr[i - 1]);
            }
        }
        prev = curr;
    }
    
    return prev[m];
}

// ==================== BONUS: PRINT LCS STRING ====================
string printLCS(string s1, string s2) {
    int m = s1.length();
    int n = s2.length();
    vector<vector<int>> dp(m + 1, vector<int>(n + 1, 0));
    
    // Build DP table
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = 1 + dp[i - 1][j - 1];
            } else {
                dp[i][j] = max(dp[i - 1][j], dp[i][j - 1]);
            }
        }
    }
    
    // Backtrack to find LCS string
    string lcs = "";
    int i = m, j = n;
    
    while (i > 0 && j > 0) {
        if (s1[i - 1] == s2[j - 1]) {
            lcs = s1[i - 1] + lcs;
            i--;
            j--;
        } else if (dp[i - 1][j] > dp[i][j - 1]) {
            i--;
        } else {
            j--;
        }
    }
    
    return lcs;
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * string s1 = "ABCDGH";
 * string s2 = "AEDFHR";
 * 
 * cout << "String 1: " << s1 << endl;
 * cout << "String 2: " << s2 << endl;
 * 
 * // Approach 1: Recursive (slow for long strings)
 * cout << "\nRecursive: " << lcsRecursive(s1, s2, s1.length(), s2.length()) << endl;
 * 
 * // Approach 2: Memoization
 * cout << "Memoization: " << lcsMemoization(s1, s2) << endl;
 * 
 * // Approach 3: Tabulation
 * cout << "Tabulation: " << lcsTabulation(s1, s2) << endl;
 * 
 * // Approach 4: Space Optimized
 * cout << "Space Optimized: " << lcsSpaceOptimized(s1, s2) << endl;
 * 
 * // Print actual LCS
 * cout << "LCS string: " << printLCS(s1, s2) << endl;
 */
