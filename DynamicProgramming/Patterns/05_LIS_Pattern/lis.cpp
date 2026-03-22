/*
 * LONGEST INCREASING SUBSEQUENCE (LIS) - DYNAMIC PROGRAMMING
 * 
 * Description:
 * Find the length of longest strictly increasing subsequence in an array.
 * 
 * Example: LIS of [10,9,2,5,3,7,101,18] is [2,3,7,101] (length 4)
 * 
 * Approaches:
 * 1. Recursive (Naive) - O(2^n) time
 * 2. Top-Down (Memoization) - O(n²) time, O(n²) space
 * 3. Bottom-Up (Tabulation) - O(n²) time, O(n) space
 * 4. Binary Search - O(n log n) time, O(n) space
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
int lisRecursiveHelper(vector<int>& nums, int prev, int curr) {
    if (curr == nums.size()) {
        return 0;
    }
    
    // Exclude current element
    int exclude = lisRecursiveHelper(nums, prev, curr + 1);
    
    // Include current element if it's greater than previous
    int include = 0;
    if (prev == -1 || nums[curr] > nums[prev]) {
        include = 1 + lisRecursiveHelper(nums, curr, curr + 1);
    }
    
    return max(include, exclude);
}

int lisRecursive(vector<int>& nums) {
    return lisRecursiveHelper(nums, -1, 0);
}

// ==================== APPROACH 2: TOP-DOWN (MEMOIZATION) ====================
/*
 * Time Complexity: O(n²)
 * Space Complexity: O(n²) - Memo table + recursion stack
 */
int lisMemoHelper(vector<int>& nums, int prev, int curr, vector<vector<int>>& memo) {
    if (curr == nums.size()) {
        return 0;
    }
    
    if (memo[prev + 1][curr] != -1) {
        return memo[prev + 1][curr];
    }
    
    int exclude = lisMemoHelper(nums, prev, curr + 1, memo);
    
    int include = 0;
    if (prev == -1 || nums[curr] > nums[prev]) {
        include = 1 + lisMemoHelper(nums, curr, curr + 1, memo);
    }
    
    memo[prev + 1][curr] = max(include, exclude);
    return memo[prev + 1][curr];
}

int lisMemoization(vector<int>& nums) {
    int n = nums.size();
    vector<vector<int>> memo(n + 1, vector<int>(n, -1));
    return lisMemoHelper(nums, -1, 0, memo);
}

// ==================== APPROACH 3: BOTTOM-UP (TABULATION) ====================
/*
 * Time Complexity: O(n²)
 * Space Complexity: O(n) - DP array
 */
int lisTabulation(vector<int>& nums) {
    int n = nums.size();
    if (n == 0) return 0;
    
    vector<int> dp(n, 1);  // Each element is LIS of length 1
    
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (nums[i] > nums[j]) {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }
    
    return *max_element(dp.begin(), dp.end());
}

// ==================== APPROACH 4: BINARY SEARCH (OPTIMAL) ====================
/*
 * Time Complexity: O(n log n)
 * Space Complexity: O(n)
 * 
 * Idea: Maintain array of smallest tail elements for all LIS of different lengths
 */
int lisBinarySearch(vector<int>& nums) {
    vector<int> tails;
    
    for (int num : nums) {
        auto it = lower_bound(tails.begin(), tails.end(), num);
        
        if (it == tails.end()) {
            tails.push_back(num);
        } else {
            *it = num;
        }
    }
    
    return tails.size();
}

// ==================== BONUS: PRINT LIS SEQUENCE ====================
vector<int> printLIS(vector<int>& nums) {
    int n = nums.size();
    if (n == 0) return {};
    
    vector<int> dp(n, 1);
    vector<int> parent(n, -1);
    
    int maxLen = 1;
    int maxIdx = 0;
    
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (nums[i] > nums[j] && dp[j] + 1 > dp[i]) {
                dp[i] = dp[j] + 1;
                parent[i] = j;
            }
        }
        
        if (dp[i] > maxLen) {
            maxLen = dp[i];
            maxIdx = i;
        }
    }
    
    // Reconstruct LIS
    vector<int> lis;
    for (int i = maxIdx; i != -1; i = parent[i]) {
        lis.push_back(nums[i]);
    }
    
    reverse(lis.begin(), lis.end());
    return lis;
}

// Count of LIS
int countLIS(vector<int>& nums) {
    int n = nums.size();
    if (n == 0) return 0;
    
    vector<int> dp(n, 1);
    vector<int> count(n, 1);
    
    int maxLen = 1;
    
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (nums[i] > nums[j]) {
                if (dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    count[i] = count[j];
                } else if (dp[j] + 1 == dp[i]) {
                    count[i] += count[j];
                }
            }
        }
        maxLen = max(maxLen, dp[i]);
    }
    
    int result = 0;
    for (int i = 0; i < n; i++) {
        if (dp[i] == maxLen) {
            result += count[i];
        }
    }
    
    return result;
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * vector<int> nums = {10, 9, 2, 5, 3, 7, 101, 18};
 * 
 * cout << "Array: ";
 * for (int x : nums) cout << x << " ";
 * cout << endl;
 * 
 * // Approach 1: Recursive (slow for large arrays)
 * cout << "\nRecursive: " << lisRecursive(nums) << endl;
 * 
 * // Approach 2: Memoization
 * cout << "Memoization: " << lisMemoization(nums) << endl;
 * 
 * // Approach 3: Tabulation
 * cout << "Tabulation: " << lisTabulation(nums) << endl;
 * 
 * // Approach 4: Binary Search (Optimal)
 * cout << "Binary Search: " << lisBinarySearch(nums) << endl;
 * 
 * // Print actual LIS
 * vector<int> lis = printLIS(nums);
 * cout << "LIS sequence: ";
 * for (int x : lis) cout << x << " ";
 * cout << endl;
 * 
 * // Count of LIS
 * cout << "Count of LIS: " << countLIS(nums) << endl;
 */
