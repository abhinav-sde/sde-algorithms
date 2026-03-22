/*
 * ============================================
 * UNBOUNDED KNAPSACK - CLASSIC PROBLEM
 * COIN CHANGE (LeetCode 322)
 * ============================================
 * 
 * PROBLEM:
 * You are given an integer array coins representing coins of
 * different denominations and an integer amount representing
 * a total amount of money. Return the fewest number of coins
 * needed to make up that amount. If impossible, return -1.
 * 
 * You may assume you have an infinite number of each coin.
 * 
 * EXAMPLES:
 * Input: coins = [1,2,5], amount = 11
 * Output: 3 (11 = 5 + 5 + 1)
 * 
 * Input: coins = [2], amount = 3
 * Output: -1
 * 
 * CONSTRAINTS:
 * 1 <= coins.length <= 12
 * 1 <= coins[i] <= 2^31 - 1
 * 0 <= amount <= 10^4
 * 
 * COMPANIES: Amazon, Google, Microsoft, Facebook, Apple
 * DIFFICULTY: Medium
 * FREQUENCY: Very High ⭐⭐⭐⭐⭐
 */

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

// ==================== KEY INSIGHT ====================
/*
 * UNBOUNDED KNAPSACK PATTERN:
 * - Can use each coin unlimited times
 * - dp[i] = minimum coins needed for amount i
 * - For each amount, try all coins and take minimum
 * 
 * DIFFERENCE FROM 0/1 KNAPSACK:
 * - 0/1: Each item used at most once
 * - Unbounded: Each item can be used multiple times
 */

// ==================== APPROACH 1: RECURSIVE ====================
/*
 * TIME: O(amount^coins) - Exponential
 * SPACE: O(amount) - Recursion stack
 */
int coinChangeRecursive(vector<int>& coins, int amount) {
    // Base cases
    if (amount == 0) return 0;
    if (amount < 0) return INT_MAX;
    
    int minCoins = INT_MAX;
    
    // Try each coin
    for (int coin : coins) {
        int result = coinChangeRecursive(coins, amount - coin);
        if (result != INT_MAX) {
            minCoins = min(minCoins, result + 1);
        }
    }
    
    return minCoins;
}

int coinChangeRec(vector<int>& coins, int amount) {
    int result = coinChangeRecursive(coins, amount);
    return result == INT_MAX ? -1 : result;
}

// ==================== APPROACH 2: MEMOIZATION ====================
/*
 * TIME: O(amount * coins)
 * SPACE: O(amount) - Memo array + recursion stack
 */
int coinChangeMemoHelper(vector<int>& coins, int amount, vector<int>& memo) {
    if (amount == 0) return 0;
    if (amount < 0) return INT_MAX;
    
    if (memo[amount] != -1) {
        return memo[amount];
    }
    
    int minCoins = INT_MAX;
    
    for (int coin : coins) {
        int result = coinChangeMemoHelper(coins, amount - coin, memo);
        if (result != INT_MAX) {
            minCoins = min(minCoins, result + 1);
        }
    }
    
    memo[amount] = minCoins;
    return minCoins;
}

int coinChangeMemo(vector<int>& coins, int amount) {
    vector<int> memo(amount + 1, -1);
    int result = coinChangeMemoHelper(coins, amount, memo);
    return result == INT_MAX ? -1 : result;
}

// ==================== APPROACH 3: TABULATION (2D DP) ====================
/*
 * TIME: O(coins * amount)
 * SPACE: O(coins * amount)
 * 
 * dp[i][j] = min coins using first i coin types for amount j
 */
int coinChangeTab2D(vector<int>& coins, int amount) {
    int n = coins.size();
    vector<vector<int>> dp(n + 1, vector<int>(amount + 1, INT_MAX));
    
    // Base case: 0 coins needed for amount 0
    for (int i = 0; i <= n; i++) {
        dp[i][0] = 0;
    }
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= amount; j++) {
            // Don't use current coin
            dp[i][j] = dp[i-1][j];
            
            // Use current coin (if possible)
            if (coins[i-1] <= j && dp[i][j - coins[i-1]] != INT_MAX) {
                dp[i][j] = min(dp[i][j], dp[i][j - coins[i-1]] + 1);
            }
        }
    }
    
    return dp[n][amount] == INT_MAX ? -1 : dp[n][amount];
}

// ==================== APPROACH 4: TABULATION (1D DP) - OPTIMAL ====================
/*
 * TIME: O(coins * amount)
 * SPACE: O(amount) - Only 1D array
 * 
 * THIS IS THE BEST SOLUTION!
 */
int coinChange(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, INT_MAX);
    dp[0] = 0;  // Base case: 0 coins for amount 0
    
    // For each coin
    for (int coin : coins) {
        // Update all amounts that can use this coin
        for (int i = coin; i <= amount; i++) {
            if (dp[i - coin] != INT_MAX) {
                dp[i] = min(dp[i], dp[i - coin] + 1);
            }
        }
    }
    
    return dp[amount] == INT_MAX ? -1 : dp[amount];
}

// ==================== BONUS: COIN CHANGE II (COUNT WAYS) ====================
/*
 * PROBLEM: Count number of combinations to make amount
 * 
 * KEY DIFFERENCE:
 * - Coin Change: Minimum coins
 * - Coin Change II: Count ways
 */
int coinChange2(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, 0);
    dp[0] = 1;  // One way to make 0: use no coins
    
    // Loop coins first for COMBINATIONS (order doesn't matter)
    for (int coin : coins) {
        for (int i = coin; i <= amount; i++) {
            dp[i] += dp[i - coin];
        }
    }
    
    return dp[amount];
}

// ==================== BONUS: PRINT COINS USED ====================
vector<int> coinChangeWithCoins(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, INT_MAX);
    vector<int> parent(amount + 1, -1);
    dp[0] = 0;
    
    for (int coin : coins) {
        for (int i = coin; i <= amount; i++) {
            if (dp[i - coin] != INT_MAX && dp[i - coin] + 1 < dp[i]) {
                dp[i] = dp[i - coin] + 1;
                parent[i] = coin;
            }
        }
    }
    
    if (dp[amount] == INT_MAX) return {};
    
    // Reconstruct coins
    vector<int> result;
    int curr = amount;
    while (curr > 0) {
        result.push_back(parent[curr]);
        curr -= parent[curr];
    }
    
    return result;
}

// ==================== TESTING ====================
void demonstrateAllApproaches(vector<int>& coins, int amount) {
    cout << "========================================" << endl;
    cout << "  COIN CHANGE - ALL APPROACHES" << endl;
    cout << "========================================" << endl;
    cout << "Coins: ";
    for (int c : coins) cout << c << " ";
    cout << "\nAmount: " << amount << "\n" << endl;
    
    // Approach 1: Recursive (only for small amounts)
    if (amount <= 20) {
        cout << "1. Recursive:        " << coinChangeRec(coins, amount) << endl;
    } else {
        cout << "1. Recursive:        Skipped (too slow)" << endl;
    }
    
    // Approach 2: Memoization
    cout << "2. Memoization:      " << coinChangeMemo(coins, amount) << endl;
    
    // Approach 3: Tabulation 2D
    cout << "3. Tabulation (2D):  " << coinChangeTab2D(coins, amount) << endl;
    
    // Approach 4: Tabulation 1D (BEST)
    cout << "4. Tabulation (1D):  " << coinChange(coins, amount) << " ⭐ BEST" << endl;
    
    // Bonus: Count ways
    cout << "\nBonus - Count Ways:  " << coinChange2(coins, amount) << endl;
    
    // Print coins used
    vector<int> usedCoins = coinChangeWithCoins(coins, amount);
    if (!usedCoins.empty()) {
        cout << "Coins used: ";
        for (int c : usedCoins) cout << c << " ";
        cout << endl;
    }
    
    cout << "========================================\n" << endl;
}

// ==================== MAIN ====================
int main() {
    // Test cases
    vector<pair<vector<int>, int>> testCases = {
        {{1, 2, 5}, 11},
        {{2}, 3},
        {{1}, 0},
        {{1, 2, 5}, 100},
        {{186, 419, 83, 408}, 6249}
    };
    
    for (auto& [coins, amount] : testCases) {
        demonstrateAllApproaches(coins, amount);
    }
    
    // Detailed example
    cout << "\n========================================" << endl;
    cout << "  DETAILED EXAMPLE" << endl;
    cout << "========================================" << endl;
    cout << "Coins: [1, 2, 5], Amount: 11\n" << endl;
    cout << "Possible combinations:" << endl;
    cout << "1. 5 + 5 + 1 = 11 (3 coins) ✓ MINIMUM" << endl;
    cout << "2. 5 + 2 + 2 + 2 = 11 (4 coins)" << endl;
    cout << "3. 5 + 2 + 2 + 1 + 1 = 11 (5 coins)" << endl;
    cout << "4. 2 + 2 + 2 + 2 + 2 + 1 = 11 (6 coins)" << endl;
    cout << "... and many more" << endl;
    cout << "\nMinimum: 3 coins" << endl;
    cout << "========================================" << endl;
    
    return 0;
}

/*
 * ============================================
 * INTERVIEW TALKING POINTS
 * ============================================
 * 
 * 1. PATTERN RECOGNITION:
 *    "This is unbounded knapsack - we can use each coin
 *     unlimited times. Different from 0/1 knapsack where
 *     each item is used at most once."
 * 
 * 2. STATE DEFINITION:
 *    "dp[i] represents minimum coins needed for amount i.
 *     We build up from dp[0] = 0."
 * 
 * 3. TRANSITION:
 *    "For each amount, we try all coins and take the
 *     minimum: dp[i] = min(dp[i], dp[i-coin] + 1)"
 * 
 * 4. LOOP ORDER:
 *    "We loop coins in outer loop and amounts in inner loop.
 *     This ensures we can use same coin multiple times."
 * 
 * 5. EDGE CASES:
 *    - amount = 0 → return 0
 *    - No solution → return -1
 *    - Single coin → check if divisible
 * 
 * 6. FOLLOW-UPS:
 *    Q: Count number of ways instead of minimum?
 *    A: Change to dp[i] += dp[i-coin], initialize dp[0] = 1
 *    
 *    Q: What if order matters (permutations)?
 *    A: Swap loop order - amount outer, coins inner
 *    
 *    Q: Print the actual coins used?
 *    A: Keep parent array to track which coin was used
 * 
 * ============================================
 */
