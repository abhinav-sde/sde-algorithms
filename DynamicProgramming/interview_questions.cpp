/*
 * ========================================
 * DYNAMIC PROGRAMMING - INTERVIEW QUESTIONS
 * FOR SDE1 and SDE2 POSITIONS
 * ========================================
 * 
 * This file contains the most frequently asked DP questions
 * in technical interviews at top companies.
 * 
 * Each problem shows multiple approaches:
 * - Top-Down (Memoization)
 * - Bottom-Up (Tabulation)
 * - Space Optimized (when applicable)
 */

#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
#include <unordered_map>
using namespace std;

// ==================== QUESTION 1 ====================
/*
 * PROBLEM: Climbing Stairs
 * 
 * You're climbing a staircase with n steps. Each time you can climb 1 or 2 steps.
 * How many distinct ways can you climb to the top?
 * 
 * Example: n = 3
 * Output: 3 (1+1+1, 1+2, 2+1)
 * 
 * Time: O(n), Space: O(1)
 * Companies: Amazon, Google, Microsoft, Facebook
 */

// Top-Down
int climbStairsMemo(int n, vector<int>& memo) {
    if (n <= 2) return n;
    if (memo[n] != -1) return memo[n];
    memo[n] = climbStairsMemo(n-1, memo) + climbStairsMemo(n-2, memo);
    return memo[n];
}

// Bottom-Up
int climbStairs(int n) {
    if (n <= 2) return n;
    int prev2 = 1, prev1 = 2;
    for (int i = 3; i <= n; i++) {
        int curr = prev1 + prev2;
        prev2 = prev1;
        prev1 = curr;
    }
    return prev1;
}

// ==================== QUESTION 2 ====================
/*
 * PROBLEM: House Robber
 * 
 * Houses in a line, each with money. Can't rob adjacent houses.
 * Find maximum money you can rob.
 * 
 * Example: [2,7,9,3,1]
 * Output: 12 (rob house 0, 2, 4)
 * 
 * Time: O(n), Space: O(1)
 * Companies: Amazon, Google, Microsoft
 */

int rob(vector<int>& nums) {
    int n = nums.size();
    if (n == 0) return 0;
    if (n == 1) return nums[0];
    
    int prev2 = nums[0];
    int prev1 = max(nums[0], nums[1]);
    
    for (int i = 2; i < n; i++) {
        int curr = max(prev1, prev2 + nums[i]);
        prev2 = prev1;
        prev1 = curr;
    }
    
    return prev1;
}

// ==================== QUESTION 3 ====================
/*
 * PROBLEM: Maximum Subarray (Kadane's Algorithm)
 * 
 * Find contiguous subarray with largest sum.
 * 
 * Example: [-2,1,-3,4,-1,2,1,-5,4]
 * Output: 6 ([4,-1,2,1])
 * 
 * Time: O(n), Space: O(1)
 * Companies: Amazon, Google, Microsoft, Facebook
 */

int maxSubArray(vector<int>& nums) {
    int maxSum = nums[0];
    int currentSum = nums[0];
    
    for (int i = 1; i < nums.size(); i++) {
        currentSum = max(nums[i], currentSum + nums[i]);
        maxSum = max(maxSum, currentSum);
    }
    
    return maxSum;
}

// ==================== QUESTION 4 ====================
/*
 * PROBLEM: Unique Paths
 * 
 * Robot on m x n grid. Can only move right or down.
 * How many unique paths from top-left to bottom-right?
 * 
 * Example: m = 3, n = 2
 * Output: 3
 * 
 * Time: O(m*n), Space: O(n)
 * Companies: Amazon, Google, Microsoft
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

// ==================== QUESTION 5 ====================
/*
 * PROBLEM: Minimum Path Sum
 * 
 * Given m x n grid with non-negative numbers, find path from
 * top-left to bottom-right with minimum sum. Can only move right/down.
 * 
 * Example: [[1,3,1],[1,5,1],[4,2,1]]
 * Output: 7 (1→3→1→1→1)
 * 
 * Time: O(m*n), Space: O(n)
 * Companies: Amazon, Google, Microsoft
 */

int minPathSum(vector<vector<int>>& grid) {
    int m = grid.size(), n = grid[0].size();
    vector<int> dp(n);
    dp[0] = grid[0][0];
    
    for (int j = 1; j < n; j++) {
        dp[j] = dp[j-1] + grid[0][j];
    }
    
    for (int i = 1; i < m; i++) {
        dp[0] += grid[i][0];
        for (int j = 1; j < n; j++) {
            dp[j] = min(dp[j], dp[j-1]) + grid[i][j];
        }
    }
    
    return dp[n-1];
}

// ==================== QUESTION 6 ====================
/*
 * PROBLEM: Decode Ways
 * 
 * 'A'->1, 'B'->2, ..., 'Z'->26
 * Given encoded message, count number of ways to decode it.
 * 
 * Example: "226"
 * Output: 3 ("BZ", "VF", "BBF")
 * 
 * Time: O(n), Space: O(1)
 * Companies: Amazon, Google, Facebook
 */

int numDecodings(string s) {
    if (s[0] == '0') return 0;
    
    int n = s.length();
    int prev2 = 1, prev1 = 1;
    
    for (int i = 1; i < n; i++) {
        int curr = 0;
        
        if (s[i] != '0') {
            curr = prev1;
        }
        
        int twoDigit = stoi(s.substr(i-1, 2));
        if (twoDigit >= 10 && twoDigit <= 26) {
            curr += prev2;
        }
        
        prev2 = prev1;
        prev1 = curr;
    }
    
    return prev1;
}

// ==================== QUESTION 7 ====================
/*
 * PROBLEM: Word Break
 * 
 * Given string s and dictionary, determine if s can be segmented
 * into space-separated sequence of dictionary words.
 * 
 * Example: s = "leetcode", dict = ["leet","code"]
 * Output: true
 * 
 * Time: O(n²), Space: O(n)
 * Companies: Amazon, Google, Microsoft, Facebook
 */

bool wordBreak(string s, vector<string>& wordDict) {
    int n = s.length();
    vector<bool> dp(n + 1, false);
    dp[0] = true;
    
    unordered_map<string, bool> dict;
    for (string& word : wordDict) {
        dict[word] = true;
    }
    
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++) {
            if (dp[j] && dict.count(s.substr(j, i-j))) {
                dp[i] = true;
                break;
            }
        }
    }
    
    return dp[n];
}

// ==================== QUESTION 8 ====================
/*
 * PROBLEM: Longest Palindromic Substring
 * 
 * Find longest palindromic substring.
 * 
 * Example: "babad"
 * Output: "bab" or "aba"
 * 
 * Time: O(n²), Space: O(1) with expand around center
 * Companies: Amazon, Google, Microsoft, Facebook
 */

string expandAroundCenter(string& s, int left, int right) {
    while (left >= 0 && right < s.length() && s[left] == s[right]) {
        left--;
        right++;
    }
    return s.substr(left + 1, right - left - 1);
}

string longestPalindrome(string s) {
    if (s.empty()) return "";
    
    string longest = "";
    
    for (int i = 0; i < s.length(); i++) {
        string odd = expandAroundCenter(s, i, i);
        string even = expandAroundCenter(s, i, i + 1);
        
        string current = odd.length() > even.length() ? odd : even;
        if (current.length() > longest.length()) {
            longest = current;
        }
    }
    
    return longest;
}

// ==================== QUESTION 9 ====================
/*
 * PROBLEM: Partition Equal Subset Sum
 * 
 * Can partition array into two subsets with equal sum?
 * 
 * Example: [1,5,11,5]
 * Output: true (1+5+5 = 11)
 * 
 * Time: O(n*sum), Space: O(sum)
 * Companies: Amazon, Google, Microsoft
 */

bool canPartition(vector<int>& nums) {
    int sum = 0;
    for (int num : nums) sum += num;
    
    if (sum % 2 != 0) return false;
    
    int target = sum / 2;
    vector<bool> dp(target + 1, false);
    dp[0] = true;
    
    for (int num : nums) {
        for (int j = target; j >= num; j--) {
            dp[j] = dp[j] || dp[j - num];
        }
    }
    
    return dp[target];
}

// ==================== QUESTION 10 ====================
/*
 * PROBLEM: Best Time to Buy and Sell Stock
 * 
 * Find maximum profit from one transaction.
 * 
 * Example: [7,1,5,3,6,4]
 * Output: 5 (buy at 1, sell at 6)
 * 
 * Time: O(n), Space: O(1)
 * Companies: Amazon, Google, Microsoft, Facebook
 */

int maxProfit(vector<int>& prices) {
    int minPrice = INT_MAX;
    int maxProfit = 0;
    
    for (int price : prices) {
        minPrice = min(minPrice, price);
        maxProfit = max(maxProfit, price - minPrice);
    }
    
    return maxProfit;
}

// ==================== UTILITY FUNCTIONS ====================

void printVector(const vector<int>& arr) {
    for (int x : arr) cout << x << " ";
    cout << endl;
}

void printGrid(const vector<vector<int>>& grid) {
    for (const auto& row : grid) {
        for (int val : row) {
            cout << val << " ";
        }
        cout << endl;
    }
}

// ==================== MAIN FUNCTION ====================

int main() {
    cout << "========================================" << endl;
    cout << "  DYNAMIC PROGRAMMING QUESTIONS" << endl;
    cout << "  SDE1 & SDE2 Level" << endl;
    cout << "========================================\n" << endl;
    
    // Q1: Climbing Stairs
    cout << "Q1: Climbing Stairs" << endl;
    int n1 = 5;
    cout << "n = " << n1 << endl;
    cout << "Ways: " << climbStairs(n1) << endl;
    cout << "---\n" << endl;
    
    // Q2: House Robber
    cout << "Q2: House Robber" << endl;
    vector<int> houses = {2, 7, 9, 3, 1};
    cout << "Houses: "; printVector(houses);
    cout << "Max money: " << rob(houses) << endl;
    cout << "---\n" << endl;
    
    // Q3: Maximum Subarray
    cout << "Q3: Maximum Subarray" << endl;
    vector<int> arr3 = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << "Array: "; printVector(arr3);
    cout << "Max sum: " << maxSubArray(arr3) << endl;
    cout << "---\n" << endl;
    
    // Q4: Unique Paths
    cout << "Q4: Unique Paths" << endl;
    int m = 3, n = 7;
    cout << "Grid: " << m << " x " << n << endl;
    cout << "Unique paths: " << uniquePaths(m, n) << endl;
    cout << "---\n" << endl;
    
    // Q5: Minimum Path Sum
    cout << "Q5: Minimum Path Sum" << endl;
    vector<vector<int>> grid = {{1,3,1},{1,5,1},{4,2,1}};
    cout << "Grid:" << endl;
    printGrid(grid);
    cout << "Min path sum: " << minPathSum(grid) << endl;
    cout << "---\n" << endl;
    
    // Q6: Decode Ways
    cout << "Q6: Decode Ways" << endl;
    string s6 = "226";
    cout << "String: " << s6 << endl;
    cout << "Ways to decode: " << numDecodings(s6) << endl;
    cout << "---\n" << endl;
    
    // Q7: Word Break
    cout << "Q7: Word Break" << endl;
    string s7 = "leetcode";
    vector<string> dict = {"leet", "code"};
    cout << "String: " << s7 << endl;
    cout << "Dictionary: ";
    for (string& w : dict) cout << w << " ";
    cout << "\nCan break: " << (wordBreak(s7, dict) ? "Yes" : "No") << endl;
    cout << "---\n" << endl;
    
    // Q8: Longest Palindromic Substring
    cout << "Q8: Longest Palindromic Substring" << endl;
    string s8 = "babad";
    cout << "String: " << s8 << endl;
    cout << "Longest palindrome: " << longestPalindrome(s8) << endl;
    cout << "---\n" << endl;
    
    // Q9: Partition Equal Subset Sum
    cout << "Q9: Partition Equal Subset Sum" << endl;
    vector<int> nums9 = {1, 5, 11, 5};
    cout << "Array: "; printVector(nums9);
    cout << "Can partition: " << (canPartition(nums9) ? "Yes" : "No") << endl;
    cout << "---\n" << endl;
    
    // Q10: Best Time to Buy and Sell Stock
    cout << "Q10: Best Time to Buy and Sell Stock" << endl;
    vector<int> prices = {7, 1, 5, 3, 6, 4};
    cout << "Prices: "; printVector(prices);
    cout << "Max profit: " << maxProfit(prices) << endl;
    cout << "---\n" << endl;
    
    cout << "\n========================================" << endl;
    cout << "  All Questions Executed Successfully!" << endl;
    cout << "========================================" << endl;
    
    return 0;
}

/*
 * COMPILATION AND EXECUTION:
 * 
 * Compile: g++ interview_questions.cpp -o interview_questions
 * Run: ./interview_questions (Linux/Mac) or interview_questions.exe (Windows)
 */
