/*
 * PALINDROME PARTITIONING - DYNAMIC PROGRAMMING
 * 
 * Description:
 * Given a string, partition it such that every substring is a palindrome.
 * Find minimum cuts needed.
 * 
 * Example: "aab"
 * Output: 1 (aa | b)
 * 
 * Pattern: Partition DP
 * 
 * Approaches:
 * 1. Recursive - O(2^n) time
 * 2. Top-Down (Memoization) - O(n²) time, O(n²) space
 * 3. Bottom-Up (Tabulation) - O(n²) time, O(n²) space
 * 4. Optimized - O(n²) time, O(n) space
 * 
 * Companies: Amazon, Google, Microsoft
 */

#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Helper: Check if substring is palindrome
bool isPalindrome(string& s, int i, int j) {
    while (i < j) {
        if (s[i] != s[j]) return false;
        i++;
        j--;
    }
    return true;
}

// ==================== APPROACH 1: RECURSIVE ====================
int minCutRecursive(string& s, int i, int j) {
    if (i >= j || isPalindrome(s, i, j)) {
        return 0;
    }
    
    int minCuts = INT_MAX;
    
    for (int k = i; k < j; k++) {
        if (isPalindrome(s, i, k)) {
            int cuts = 1 + minCutRecursive(s, k + 1, j);
            minCuts = min(minCuts, cuts);
        }
    }
    
    return minCuts;
}

// ==================== APPROACH 2: MEMOIZATION ====================
int minCutMemoHelper(string& s, int i, int j, vector<vector<int>>& memo,
                     vector<vector<int>>& isPalin) {
    if (i >= j || isPalin[i][j]) {
        return 0;
    }
    
    if (memo[i][j] != -1) {
        return memo[i][j];
    }
    
    int minCuts = INT_MAX;
    
    for (int k = i; k < j; k++) {
        if (isPalin[i][k]) {
            int cuts = 1 + minCutMemoHelper(s, k + 1, j, memo, isPalin);
            minCuts = min(minCuts, cuts);
        }
    }
    
    memo[i][j] = minCuts;
    return minCuts;
}

int minCutMemoization(string s) {
    int n = s.length();
    
    // Precompute palindrome table
    vector<vector<int>> isPalin(n, vector<int>(n, 0));
    for (int i = 0; i < n; i++) {
        isPalin[i][i] = 1;
    }
    
    for (int len = 2; len <= n; len++) {
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;
            if (s[i] == s[j]) {
                if (len == 2 || isPalin[i + 1][j - 1]) {
                    isPalin[i][j] = 1;
                }
            }
        }
    }
    
    vector<vector<int>> memo(n, vector<int>(n, -1));
    return minCutMemoHelper(s, 0, n - 1, memo, isPalin);
}

// ==================== APPROACH 3: TABULATION ====================
int minCutTabulation(string s) {
    int n = s.length();
    
    // Build palindrome table
    vector<vector<bool>> isPalin(n, vector<bool>(n, false));
    
    for (int i = 0; i < n; i++) {
        isPalin[i][i] = true;
    }
    
    for (int len = 2; len <= n; len++) {
        for (int i = 0; i <= n - len; i++) {
            int j = i + len - 1;
            if (s[i] == s[j]) {
                if (len == 2 || isPalin[i + 1][j - 1]) {
                    isPalin[i][j] = true;
                }
            }
        }
    }
    
    // DP for minimum cuts
    vector<int> dp(n, 0);
    
    for (int i = 0; i < n; i++) {
        if (isPalin[0][i]) {
            dp[i] = 0;
        } else {
            dp[i] = INT_MAX;
            for (int j = 0; j < i; j++) {
                if (isPalin[j + 1][i]) {
                    dp[i] = min(dp[i], dp[j] + 1);
                }
            }
        }
    }
    
    return dp[n - 1];
}

// ==================== APPROACH 4: OPTIMIZED ====================
int minCutOptimized(string s) {
    int n = s.length();
    vector<int> cuts(n);
    vector<vector<bool>> isPalin(n, vector<bool>(n, false));
    
    for (int i = 0; i < n; i++) {
        int minCut = i;  // Maximum cuts needed
        
        for (int j = 0; j <= i; j++) {
            if (s[j] == s[i] && (i - j <= 1 || isPalin[j + 1][i - 1])) {
                isPalin[j][i] = true;
                minCut = (j == 0) ? 0 : min(minCut, cuts[j - 1] + 1);
            }
        }
        
        cuts[i] = minCut;
    }
    
    return cuts[n - 1];
}

// ==================== BONUS: PARTITION LIST ====================
vector<vector<string>> partitionPalindromes(string s) {
    vector<vector<string>> result;
    vector<string> current;
    
    function<void(int)> backtrack = [&](int start) {
        if (start == s.length()) {
            result.push_back(current);
            return;
        }
        
        for (int end = start; end < s.length(); end++) {
            if (isPalindrome(s, start, end)) {
                current.push_back(s.substr(start, end - start + 1));
                backtrack(end + 1);
                current.pop_back();
            }
        }
    };
    
    backtrack(0);
    return result;
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * string s = "aabbc";
 * 
 * cout << "String: " << s << endl;
 * 
 * // Approach 1: Recursive (slow)
 * cout << "\nRecursive: " << minCutRecursive(s, 0, s.length() - 1) << endl;
 * 
 * // Approach 2: Memoization
 * cout << "Memoization: " << minCutMemoization(s) << endl;
 * 
 * // Approach 3: Tabulation
 * cout << "Tabulation: " << minCutTabulation(s) << endl;
 * 
 * // Approach 4: Optimized
 * cout << "Optimized: " << minCutOptimized(s) << endl;
 * 
 * // Get all partitions
 * auto partitions = partitionPalindromes(s);
 * cout << "\nAll palindrome partitions:" << endl;
 * for (auto& partition : partitions) {
 *     for (string& str : partition) {
 *         cout << str << " ";
 *     }
 *     cout << endl;
 * }
 */
