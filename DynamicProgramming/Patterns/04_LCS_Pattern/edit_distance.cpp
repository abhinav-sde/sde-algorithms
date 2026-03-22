/*
 * EDIT DISTANCE (LEVENSHTEIN DISTANCE) - DYNAMIC PROGRAMMING
 * 
 * Description:
 * Find minimum number of operations required to convert string s1 to s2.
 * Operations allowed: Insert, Delete, Replace
 * 
 * Example: "horse" to "ros" requires 3 operations
 * horse -> rorse (replace 'h' with 'r')
 * rorse -> rose (remove 'r')
 * rose -> ros (remove 'e')
 * 
 * Approaches:
 * 1. Recursive (Naive) - O(3^(m+n)) time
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
 * Time Complexity: O(3^(m+n))
 * Space Complexity: O(m+n) - Recursion stack
 */
int editDistanceRecursive(string& s1, string& s2, int m, int n) {
    // If first string is empty, insert all characters of second
    if (m == 0) return n;
    
    // If second string is empty, remove all characters of first
    if (n == 0) return m;
    
    // If last characters are same, ignore and recur for remaining
    if (s1[m - 1] == s2[n - 1]) {
        return editDistanceRecursive(s1, s2, m - 1, n - 1);
    }
    
    // If last characters are different, consider all operations
    int insertOp = editDistanceRecursive(s1, s2, m, n - 1);
    int deleteOp = editDistanceRecursive(s1, s2, m - 1, n);
    int replaceOp = editDistanceRecursive(s1, s2, m - 1, n - 1);
    
    return 1 + min({insertOp, deleteOp, replaceOp});
}

// ==================== APPROACH 2: TOP-DOWN (MEMOIZATION) ====================
/*
 * Time Complexity: O(m * n)
 * Space Complexity: O(m * n) - Memo table + recursion stack
 */
int editDistanceMemoHelper(string& s1, string& s2, int m, int n, 
                           vector<vector<int>>& memo) {
    if (m == 0) return n;
    if (n == 0) return m;
    
    if (memo[m][n] != -1) {
        return memo[m][n];
    }
    
    if (s1[m - 1] == s2[n - 1]) {
        memo[m][n] = editDistanceMemoHelper(s1, s2, m - 1, n - 1, memo);
    } else {
        int insertOp = editDistanceMemoHelper(s1, s2, m, n - 1, memo);
        int deleteOp = editDistanceMemoHelper(s1, s2, m - 1, n, memo);
        int replaceOp = editDistanceMemoHelper(s1, s2, m - 1, n - 1, memo);
        
        memo[m][n] = 1 + min({insertOp, deleteOp, replaceOp});
    }
    
    return memo[m][n];
}

int editDistanceMemoization(string s1, string s2) {
    int m = s1.length();
    int n = s2.length();
    vector<vector<int>> memo(m + 1, vector<int>(n + 1, -1));
    return editDistanceMemoHelper(s1, s2, m, n, memo);
}

// ==================== APPROACH 3: BOTTOM-UP (TABULATION) ====================
/*
 * Time Complexity: O(m * n)
 * Space Complexity: O(m * n) - DP table
 */
int editDistanceTabulation(string s1, string s2) {
    int m = s1.length();
    int n = s2.length();
    vector<vector<int>> dp(m + 1, vector<int>(n + 1));
    
    // Base cases
    for (int i = 0; i <= m; i++) {
        dp[i][0] = i;  // Delete all characters
    }
    for (int j = 0; j <= n; j++) {
        dp[0][j] = j;  // Insert all characters
    }
    
    // Fill DP table
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1];
            } else {
                dp[i][j] = 1 + min({dp[i][j - 1],      // Insert
                                    dp[i - 1][j],      // Delete
                                    dp[i - 1][j - 1]   // Replace
                                   });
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
int editDistanceSpaceOptimized(string s1, string s2) {
    int m = s1.length();
    int n = s2.length();
    
    // Make s1 the shorter string
    if (m > n) {
        swap(s1, s2);
        swap(m, n);
    }
    
    vector<int> prev(m + 1);
    vector<int> curr(m + 1);
    
    // Initialize base case
    for (int i = 0; i <= m; i++) {
        prev[i] = i;
    }
    
    for (int j = 1; j <= n; j++) {
        curr[0] = j;
        
        for (int i = 1; i <= m; i++) {
            if (s1[i - 1] == s2[j - 1]) {
                curr[i] = prev[i - 1];
            } else {
                curr[i] = 1 + min({curr[i - 1], prev[i], prev[i - 1]});
            }
        }
        
        prev = curr;
    }
    
    return prev[m];
}

// ==================== BONUS: PRINT OPERATIONS ====================
void printOperations(string s1, string s2) {
    int m = s1.length();
    int n = s2.length();
    vector<vector<int>> dp(m + 1, vector<int>(n + 1));
    
    for (int i = 0; i <= m; i++) dp[i][0] = i;
    for (int j = 0; j <= n; j++) dp[0][j] = j;
    
    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1];
            } else {
                dp[i][j] = 1 + min({dp[i][j - 1], dp[i - 1][j], dp[i - 1][j - 1]});
            }
        }
    }
    
    // Backtrack to find operations
    int i = m, j = n;
    cout << "Operations:" << endl;
    
    while (i > 0 && j > 0) {
        if (s1[i - 1] == s2[j - 1]) {
            i--;
            j--;
        } else {
            if (dp[i][j] == dp[i - 1][j - 1] + 1) {
                cout << "Replace '" << s1[i - 1] << "' with '" << s2[j - 1] << "'" << endl;
                i--;
                j--;
            } else if (dp[i][j] == dp[i - 1][j] + 1) {
                cout << "Delete '" << s1[i - 1] << "'" << endl;
                i--;
            } else {
                cout << "Insert '" << s2[j - 1] << "'" << endl;
                j--;
            }
        }
    }
    
    while (i > 0) {
        cout << "Delete '" << s1[i - 1] << "'" << endl;
        i--;
    }
    
    while (j > 0) {
        cout << "Insert '" << s2[j - 1] << "'" << endl;
        j--;
    }
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * string s1 = "horse";
 * string s2 = "ros";
 * 
 * cout << "String 1: " << s1 << endl;
 * cout << "String 2: " << s2 << endl;
 * 
 * // Approach 1: Recursive (slow for long strings)
 * cout << "\nRecursive: " << editDistanceRecursive(s1, s2, s1.length(), s2.length()) << endl;
 * 
 * // Approach 2: Memoization
 * cout << "Memoization: " << editDistanceMemoization(s1, s2) << endl;
 * 
 * // Approach 3: Tabulation
 * cout << "Tabulation: " << editDistanceTabulation(s1, s2) << endl;
 * 
 * // Approach 4: Space Optimized
 * cout << "Space Optimized: " << editDistanceSpaceOptimized(s1, s2) << endl;
 * 
 * // Print operations
 * printOperations(s1, s2);
 */
