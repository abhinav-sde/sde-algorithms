/*
 * ============================================
 * 0/1 KNAPSACK PATTERN - CLASSIC PROBLEM
 * PARTITION EQUAL SUBSET SUM (LeetCode 416)
 * ============================================
 * 
 * PROBLEM:
 * Given an integer array nums, return true if you can partition
 * the array into two subsets such that the sum of elements in
 * both subsets is equal.
 * 
 * EXAMPLES:
 * Input: nums = [1,5,11,5]
 * Output: true
 * Explanation: [1,5,5] and [11] both sum to 11
 * 
 * Input: nums = [1,2,3,5]
 * Output: false
 * Explanation: Cannot partition into equal sums
 * 
 * CONSTRAINTS:
 * 1 <= nums.length <= 200
 * 1 <= nums[i] <= 100
 * 
 * COMPANIES: Amazon, Google, Microsoft, Facebook
 * DIFFICULTY: Medium
 * FREQUENCY: Very High ⭐⭐⭐⭐⭐
 */

#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

// ==================== KEY INSIGHT ====================
/*
 * TRANSFORMATION TO SUBSET SUM:
 * 
 * If we can partition into two equal subsets:
 * sum(subset1) = sum(subset2)
 * sum(subset1) + sum(subset2) = totalSum
 * => 2 * sum(subset1) = totalSum
 * => sum(subset1) = totalSum / 2
 * 
 * So the problem becomes:
 * "Can we find a subset with sum = totalSum/2?"
 * 
 * This is the classic SUBSET SUM problem!
 */

// ==================== APPROACH 1: RECURSIVE ====================
/*
 * TIME: O(2^n) - Try include/exclude for each element
 * SPACE: O(n) - Recursion stack
 */
bool canPartitionRecursive(vector<int>& nums, int n, int sum) {
    // Base cases
    if (sum == 0) return true;  // Found subset
    if (n == 0) return false;   // No elements left
    
    // If current element is greater than sum, skip it
    if (nums[n-1] > sum) {
        return canPartitionRecursive(nums, n-1, sum);
    }
    
    // Try both: include and exclude current element
    return canPartitionRecursive(nums, n-1, sum) ||  // Exclude
           canPartitionRecursive(nums, n-1, sum - nums[n-1]);  // Include
}

bool canPartitionRec(vector<int>& nums) {
    int totalSum = accumulate(nums.begin(), nums.end(), 0);
    
    // If total sum is odd, cannot partition
    if (totalSum % 2 != 0) return false;
    
    int target = totalSum / 2;
    return canPartitionRecursive(nums, nums.size(), target);
}

// ==================== APPROACH 2: MEMOIZATION ====================
/*
 * TIME: O(n * sum) - Each state computed once
 * SPACE: O(n * sum) - Memo table + recursion stack
 */
bool canPartitionMemoHelper(vector<int>& nums, int n, int sum,
                            vector<vector<int>>& memo) {
    if (sum == 0) return true;
    if (n == 0) return false;
    
    if (memo[n][sum] != -1) {
        return memo[n][sum];
    }
    
    if (nums[n-1] > sum) {
        memo[n][sum] = canPartitionMemoHelper(nums, n-1, sum, memo);
    } else {
        memo[n][sum] = canPartitionMemoHelper(nums, n-1, sum, memo) ||
                       canPartitionMemoHelper(nums, n-1, sum - nums[n-1], memo);
    }
    
    return memo[n][sum];
}

bool canPartitionMemo(vector<int>& nums) {
    int totalSum = accumulate(nums.begin(), nums.end(), 0);
    if (totalSum % 2 != 0) return false;
    
    int target = totalSum / 2;
    int n = nums.size();
    
    vector<vector<int>> memo(n+1, vector<int>(target+1, -1));
    return canPartitionMemoHelper(nums, n, target, memo);
}

// ==================== APPROACH 3: TABULATION (2D DP) ====================
/*
 * TIME: O(n * sum)
 * SPACE: O(n * sum)
 * 
 * dp[i][j] = true if we can make sum j using first i elements
 */
bool canPartitionTab(vector<int>& nums) {
    int totalSum = accumulate(nums.begin(), nums.end(), 0);
    if (totalSum % 2 != 0) return false;
    
    int target = totalSum / 2;
    int n = nums.size();
    
    vector<vector<bool>> dp(n+1, vector<bool>(target+1, false));
    
    // Base case: sum 0 is always achievable
    for (int i = 0; i <= n; i++) {
        dp[i][0] = true;
    }
    
    // Fill the DP table
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= target; j++) {
            if (nums[i-1] > j) {
                // Cannot include current element
                dp[i][j] = dp[i-1][j];
            } else {
                // Include or exclude
                dp[i][j] = dp[i-1][j] ||  // Exclude
                          dp[i-1][j - nums[i-1]];  // Include
            }
        }
    }
    
    return dp[n][target];
}

// ==================== APPROACH 4: SPACE OPTIMIZED (1D DP) ====================
/*
 * TIME: O(n * sum)
 * SPACE: O(sum) - Only one array
 * 
 * KEY: Traverse from right to left to avoid overwriting
 * 
 * THIS IS THE OPTIMAL SOLUTION!
 */
bool canPartition(vector<int>& nums) {
    int totalSum = accumulate(nums.begin(), nums.end(), 0);
    
    // Odd sum cannot be partitioned equally
    if (totalSum % 2 != 0) return false;
    
    int target = totalSum / 2;
    vector<bool> dp(target + 1, false);
    dp[0] = true;  // Base case: sum 0 is always possible
    
    // For each number
    for (int num : nums) {
        // Traverse from right to left (IMPORTANT!)
        for (int j = target; j >= num; j--) {
            dp[j] = dp[j] || dp[j - num];
        }
    }
    
    return dp[target];
}

// ==================== BONUS: PRINT ONE PARTITION ====================
pair<vector<int>, vector<int>> findPartition(vector<int>& nums) {
    int totalSum = accumulate(nums.begin(), nums.end(), 0);
    if (totalSum % 2 != 0) return {{}, {}};
    
    int target = totalSum / 2;
    int n = nums.size();
    
    vector<vector<bool>> dp(n+1, vector<bool>(target+1, false));
    
    for (int i = 0; i <= n; i++) dp[i][0] = true;
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= target; j++) {
            if (nums[i-1] > j) {
                dp[i][j] = dp[i-1][j];
            } else {
                dp[i][j] = dp[i-1][j] || dp[i-1][j - nums[i-1]];
            }
        }
    }
    
    if (!dp[n][target]) return {{}, {}};
    
    // Backtrack to find subset
    vector<int> subset1, subset2;
    int i = n, j = target;
    
    while (i > 0 && j > 0) {
        if (dp[i-1][j]) {
            // Element not included
            subset2.push_back(nums[i-1]);
            i--;
        } else {
            // Element included
            subset1.push_back(nums[i-1]);
            j -= nums[i-1];
            i--;
        }
    }
    
    // Add remaining elements to subset2
    while (i > 0) {
        subset2.push_back(nums[i-1]);
        i--;
    }
    
    return {subset1, subset2};
}

// ==================== TESTING ====================
void demonstrateAllApproaches(vector<int>& nums) {
    cout << "========================================" << endl;
    cout << "  PARTITION EQUAL SUBSET SUM" << endl;
    cout << "========================================" << endl;
    cout << "Array: ";
    for (int x : nums) cout << x << " ";
    
    int totalSum = accumulate(nums.begin(), nums.end(), 0);
    cout << "\nTotal Sum: " << totalSum << endl;
    
    if (totalSum % 2 != 0) {
        cout << "Result: false (odd sum)" << endl;
        return;
    }
    
    cout << "Target Sum: " << totalSum/2 << "\n" << endl;
    
    // Test all approaches
    cout << "1. Recursive:        " << (canPartitionRec(nums) ? "true" : "false") << endl;
    cout << "2. Memoization:      " << (canPartitionMemo(nums) ? "true" : "false") << endl;
    cout << "3. Tabulation (2D):  " << (canPartitionTab(nums) ? "true" : "false") << endl;
    cout << "4. Space Optimized:  " << (canPartition(nums) ? "true" : "false") << " ⭐ BEST" << endl;
    
    // Print partition if exists
    auto [s1, s2] = findPartition(nums);
    if (!s1.empty()) {
        cout << "\nPartition 1: ";
        for (int x : s1) cout << x << " ";
        cout << "(sum = " << accumulate(s1.begin(), s1.end(), 0) << ")";
        
        cout << "\nPartition 2: ";
        for (int x : s2) cout << x << " ";
        cout << "(sum = " << accumulate(s2.begin(), s2.end(), 0) << ")";
    }
    
    cout << "\n========================================\n" << endl;
}

// ==================== MAIN ====================
int main() {
    // Test cases
    vector<vector<int>> testCases = {
        {1, 5, 11, 5},
        {1, 2, 3, 5},
        {1, 2, 5},
        {2, 2, 1, 1},
        {100}
    };
    
    for (auto& nums : testCases) {
        demonstrateAllApproaches(nums);
    }
    
    return 0;
}

/*
 * ============================================
 * INTERVIEW TALKING POINTS
 * ============================================
 * 
 * 1. PROBLEM TRANSFORMATION:
 *    "First, I recognize this is a subset sum problem.
 *     If we can partition into equal sums, each subset
 *     must sum to totalSum/2."
 * 
 * 2. EDGE CASES:
 *    - Odd total sum → impossible
 *    - Single element → impossible
 *    - All same elements → check if even count
 * 
 * 3. OPTIMIZATION:
 *    "I'll use 1D DP for O(sum) space instead of O(n*sum).
 *     Key is to traverse from right to left."
 * 
 * 4. WHY RIGHT TO LEFT?
 *    "If we go left to right, we might use the same
 *     element twice. Right to left ensures we use
 *     previous row's values."
 * 
 * 5. FOLLOW-UPS:
 *    Q: Partition into K equal subsets?
 *    A: Use backtracking with memoization
 *    
 *    Q: Minimize difference between subsets?
 *    A: Find all possible sums, minimize |totalSum - 2*sum|
 *    
 *    Q: Count number of partitions?
 *    A: Modify DP to count instead of boolean
 * 
 * ============================================
 */
