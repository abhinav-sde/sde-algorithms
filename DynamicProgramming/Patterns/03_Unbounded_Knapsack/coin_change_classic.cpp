/*
 * COIN CHANGE PROBLEM - DYNAMIC PROGRAMMING
 * 
 * Description:
 * Given coins of different denominations and a total amount,
 * find the minimum number of coins needed to make that amount.
 * 
 * Example: coins = [1,2,5], amount = 11
 * Output: 3 (11 = 5 + 5 + 1)
 * 
 * Approaches:
 * 1. Recursive (Naive) - O(amount^coins) time
 * 2. Top-Down (Memoization) - O(amount * coins) time, O(amount) space
 * 3. Bottom-Up (Tabulation) - O(amount * coins) time, O(amount) space
 * 4. Space Optimized - Same as tabulation (already optimal)
 * 
 * Companies: Amazon, Google, Microsoft, Facebook
 */

#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

// ==================== APPROACH 1: RECURSIVE (NAIVE) ====================
/*
 * Time Complexity: O(amount^coins)
 * Space Complexity: O(amount) - Recursion stack
 */
int coinChangeRecursive(vector<int>& coins, int amount) {
    if (amount == 0) return 0;
    if (amount < 0) return INT_MAX;
    
    int minCoins = INT_MAX;
    
    for (int coin : coins) {
        int result = coinChangeRecursive(coins, amount - coin);
        if (result != INT_MAX) {
            minCoins = min(minCoins, result + 1);
        }
    }
    
    return minCoins;
}

// ==================== APPROACH 2: TOP-DOWN (MEMOIZATION) ====================
/*
 * Time Complexity: O(amount * coins)
 * Space Complexity: O(amount) - Memo array + recursion stack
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

int coinChangeMemoization(vector<int>& coins, int amount) {
    vector<int> memo(amount + 1, -1);
    int result = coinChangeMemoHelper(coins, amount, memo);
    return result == INT_MAX ? -1 : result;
}

// ==================== APPROACH 3: BOTTOM-UP (TABULATION) ====================
/*
 * Time Complexity: O(amount * coins)
 * Space Complexity: O(amount) - DP array
 */
int coinChangeTabulation(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, INT_MAX);
    dp[0] = 0;
    
    for (int i = 1; i <= amount; i++) {
        for (int coin : coins) {
            if (coin <= i && dp[i - coin] != INT_MAX) {
                dp[i] = min(dp[i], dp[i - coin] + 1);
            }
        }
    }
    
    return dp[amount] == INT_MAX ? -1 : dp[amount];
}

// ==================== BONUS: COIN CHANGE II (COUNT WAYS) ====================
/*
 * Problem: Count number of ways to make the amount
 */
int coinChange2Tabulation(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, 0);
    dp[0] = 1;  // One way to make 0: use no coins
    
    for (int coin : coins) {
        for (int i = coin; i <= amount; i++) {
            dp[i] += dp[i - coin];
        }
    }
    
    return dp[amount];
}

// 2D DP approach for Coin Change II
int coinChange2_2D(vector<int>& coins, int amount) {
    int n = coins.size();
    vector<vector<int>> dp(n + 1, vector<int>(amount + 1, 0));
    
    // Base case: one way to make amount 0
    for (int i = 0; i <= n; i++) {
        dp[i][0] = 1;
    }
    
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= amount; j++) {
            // Exclude current coin
            dp[i][j] = dp[i - 1][j];
            
            // Include current coin
            if (coins[i - 1] <= j) {
                dp[i][j] += dp[i][j - coins[i - 1]];
            }
        }
    }
    
    return dp[n][amount];
}

// ==================== BONUS: PRINT COINS USED ====================
vector<int> coinChangeWithCoins(vector<int>& coins, int amount) {
    vector<int> dp(amount + 1, INT_MAX);
    vector<int> parent(amount + 1, -1);
    dp[0] = 0;
    
    for (int i = 1; i <= amount; i++) {
        for (int coin : coins) {
            if (coin <= i && dp[i - coin] != INT_MAX) {
                if (dp[i - coin] + 1 < dp[i]) {
                    dp[i] = dp[i - coin] + 1;
                    parent[i] = coin;
                }
            }
        }
    }
    
    if (dp[amount] == INT_MAX) {
        return {};
    }
    
    // Reconstruct coins
    vector<int> result;
    int curr = amount;
    while (curr > 0) {
        result.push_back(parent[curr]);
        curr -= parent[curr];
    }
    
    return result;
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * vector<int> coins = {1, 2, 5};
 * int amount = 11;
 * 
 * cout << "Coins: ";
 * for (int c : coins) cout << c << " ";
 * cout << "\nAmount: " << amount << endl;
 * 
 * // Approach 1: Recursive (slow for large amounts)
 * int result1 = coinChangeRecursive(coins, amount);
 * cout << "\nRecursive: " << (result1 == INT_MAX ? -1 : result1) << endl;
 * 
 * // Approach 2: Memoization
 * cout << "Memoization: " << coinChangeMemoization(coins, amount) << endl;
 * 
 * // Approach 3: Tabulation
 * cout << "Tabulation: " << coinChangeTabulation(coins, amount) << endl;
 * 
 * // Coin Change II: Count ways
 * cout << "Number of ways: " << coinChange2Tabulation(coins, amount) << endl;
 * 
 * // Print coins used
 * vector<int> usedCoins = coinChangeWithCoins(coins, amount);
 * cout << "Coins used: ";
 * for (int c : usedCoins) cout << c << " ";
 * cout << endl;
 */
