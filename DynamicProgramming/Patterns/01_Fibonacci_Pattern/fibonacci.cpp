/*
 * FIBONACCI SEQUENCE - DYNAMIC PROGRAMMING
 * 
 * Description:
 * Calculate the nth Fibonacci number using different DP approaches.
 * Fibonacci: F(n) = F(n-1) + F(n-2), F(0) = 0, F(1) = 1
 * 
 * This is the classic example to understand DP concepts.
 * 
 * Approaches:
 * 1. Recursive (Naive) - O(2^n) time, O(n) space
 * 2. Top-Down (Memoization) - O(n) time, O(n) space
 * 3. Bottom-Up (Tabulation) - O(n) time, O(n) space
 * 4. Space Optimized - O(n) time, O(1) space
 * 
 * Companies: Amazon, Microsoft, Google (Basic DP concept)
 */

#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

// ==================== APPROACH 1: RECURSIVE (NAIVE) ====================
/*
 * Time Complexity: O(2^n) - Exponential
 * Space Complexity: O(n) - Recursion stack
 * 
 * Problem: Recalculates same subproblems multiple times
 */
int fibRecursive(int n) {
    if (n <= 1) return n;
    return fibRecursive(n - 1) + fibRecursive(n - 2);
}

// ==================== APPROACH 2: TOP-DOWN (MEMOIZATION) ====================
/*
 * Time Complexity: O(n)
 * Space Complexity: O(n) - Memo array + recursion stack
 * 
 * Idea: Store results of subproblems to avoid recalculation
 */
int fibMemoHelper(int n, vector<int>& memo) {
    if (n <= 1) return n;
    
    if (memo[n] != -1) return memo[n];
    
    memo[n] = fibMemoHelper(n - 1, memo) + fibMemoHelper(n - 2, memo);
    return memo[n];
}

int fibMemoization(int n) {
    vector<int> memo(n + 1, -1);
    return fibMemoHelper(n, memo);
}

// Alternative: Using unordered_map for memoization
int fibMemoMapHelper(int n, unordered_map<int, int>& memo) {
    if (n <= 1) return n;
    
    if (memo.find(n) != memo.end()) return memo[n];
    
    memo[n] = fibMemoMapHelper(n - 1, memo) + fibMemoMapHelper(n - 2, memo);
    return memo[n];
}

int fibMemoizationMap(int n) {
    unordered_map<int, int> memo;
    return fibMemoMapHelper(n, memo);
}

// ==================== APPROACH 3: BOTTOM-UP (TABULATION) ====================
/*
 * Time Complexity: O(n)
 * Space Complexity: O(n) - DP array
 * 
 * Idea: Build solution iteratively from base cases
 */
int fibTabulation(int n) {
    if (n <= 1) return n;
    
    vector<int> dp(n + 1);
    dp[0] = 0;
    dp[1] = 1;
    
    for (int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    
    return dp[n];
}

// ==================== APPROACH 4: SPACE OPTIMIZED ====================
/*
 * Time Complexity: O(n)
 * Space Complexity: O(1)
 * 
 * Idea: Only keep track of last two values
 */
int fibSpaceOptimized(int n) {
    if (n <= 1) return n;
    
    int prev2 = 0;  // F(0)
    int prev1 = 1;  // F(1)
    int current;
    
    for (int i = 2; i <= n; i++) {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    
    return prev1;
}

// ==================== APPROACH 5: MATRIX EXPONENTIATION ====================
/*
 * Time Complexity: O(log n)
 * Space Complexity: O(1)
 * 
 * Advanced approach using matrix multiplication
 */
void multiplyMatrix(long long F[2][2], long long M[2][2]) {
    long long x = F[0][0] * M[0][0] + F[0][1] * M[1][0];
    long long y = F[0][0] * M[0][1] + F[0][1] * M[1][1];
    long long z = F[1][0] * M[0][0] + F[1][1] * M[1][0];
    long long w = F[1][0] * M[0][1] + F[1][1] * M[1][1];
    
    F[0][0] = x;
    F[0][1] = y;
    F[1][0] = z;
    F[1][1] = w;
}

void powerMatrix(long long F[2][2], int n) {
    if (n <= 1) return;
    
    long long M[2][2] = {{1, 1}, {1, 0}};
    
    powerMatrix(F, n / 2);
    multiplyMatrix(F, F);
    
    if (n % 2 != 0) {
        multiplyMatrix(F, M);
    }
}

long long fibMatrix(int n) {
    if (n <= 1) return n;
    
    long long F[2][2] = {{1, 1}, {1, 0}};
    powerMatrix(F, n - 1);
    
    return F[0][0];
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * int n = 10;
 * 
 * // Approach 1: Recursive (slow for large n)
 * cout << "Recursive: " << fibRecursive(n) << endl;
 * 
 * // Approach 2: Top-Down Memoization
 * cout << "Memoization: " << fibMemoization(n) << endl;
 * 
 * // Approach 3: Bottom-Up Tabulation
 * cout << "Tabulation: " << fibTabulation(n) << endl;
 * 
 * // Approach 4: Space Optimized
 * cout << "Space Optimized: " << fibSpaceOptimized(n) << endl;
 * 
 * // Approach 5: Matrix Exponentiation (for very large n)
 * cout << "Matrix: " << fibMatrix(n) << endl;
 */
