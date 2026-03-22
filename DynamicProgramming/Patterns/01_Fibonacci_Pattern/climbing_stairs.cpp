/*
 * ============================================
 * FIBONACCI PATTERN - CLASSIC PROBLEM
 * CLIMBING STAIRS (LeetCode 70)
 * ============================================
 * 
 * PROBLEM:
 * You are climbing a staircase. It takes n steps to reach the top.
 * Each time you can either climb 1 or 2 steps.
 * In how many distinct ways can you climb to the top?
 * 
 * EXAMPLES:
 * Input: n = 2
 * Output: 2
 * Explanation: 1+1, 2
 * 
 * Input: n = 3
 * Output: 3
 * Explanation: 1+1+1, 1+2, 2+1
 * 
 * CONSTRAINTS:
 * 1 <= n <= 45
 * 
 * COMPANIES: Amazon, Google, Microsoft, Facebook, Apple
 * DIFFICULTY: Easy
 * FREQUENCY: Very High ⭐⭐⭐⭐⭐
 */

#include <iostream>
#include <vector>
using namespace std;

// ==================== APPROACH 1: RECURSIVE (NAIVE) ====================
/*
 * INTUITION:
 * To reach step n, we can come from step (n-1) or step (n-2)
 * So, ways(n) = ways(n-1) + ways(n-2)
 * 
 * TIME: O(2^n) - Exponential (recalculates same subproblems)
 * SPACE: O(n) - Recursion stack
 * 
 * WHY SLOW? 
 * For n=5: calculates ways(3) multiple times
 *          ways(5)
 *         /       \
 *     ways(4)    ways(3)
 *     /    \      /    \
 * ways(3) ways(2) ...
 */
int climbStairsRecursive(int n) {
    // Base cases
    if (n <= 2) return n;
    
    // Recurrence relation
    return climbStairsRecursive(n - 1) + climbStairsRecursive(n - 2);
}

// ==================== APPROACH 2: MEMOIZATION (TOP-DOWN DP) ====================
/*
 * INTUITION:
 * Store results of subproblems to avoid recalculation
 * Use a memo array: memo[i] = ways to reach step i
 * 
 * TIME: O(n) - Each subproblem solved once
 * SPACE: O(n) - Memo array + recursion stack
 * 
 * OPTIMIZATION: Eliminates redundant calculations
 */
int climbStairsMemoHelper(int n, vector<int>& memo) {
    if (n <= 2) return n;
    
    // Check if already calculated
    if (memo[n] != -1) {
        return memo[n];
    }
    
    // Calculate and store
    memo[n] = climbStairsMemoHelper(n - 1, memo) + 
              climbStairsMemoHelper(n - 2, memo);
    
    return memo[n];
}

int climbStairsMemoization(int n) {
    vector<int> memo(n + 1, -1);
    return climbStairsMemoHelper(n, memo);
}

// ==================== APPROACH 3: TABULATION (BOTTOM-UP DP) ====================
/*
 * INTUITION:
 * Build solution iteratively from base cases
 * dp[i] = number of ways to reach step i
 * 
 * TIME: O(n) - Single loop
 * SPACE: O(n) - DP array
 * 
 * ADVANTAGE: No recursion overhead, iterative is faster
 */
int climbStairsTabulation(int n) {
    if (n <= 2) return n;
    
    vector<int> dp(n + 1);
    
    // Base cases
    dp[1] = 1;  // 1 way to reach step 1
    dp[2] = 2;  // 2 ways to reach step 2 (1+1 or 2)
    
    // Fill table bottom-up
    for (int i = 3; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    
    return dp[n];
}

// ==================== APPROACH 4: SPACE OPTIMIZED (BEST) ====================
/*
 * INTUITION:
 * We only need last 2 values, not entire array
 * Use two variables instead of array
 * 
 * TIME: O(n) - Single loop
 * SPACE: O(1) - Only 2 variables
 * 
 * THIS IS THE OPTIMAL SOLUTION FOR INTERVIEWS!
 */
int climbStairsOptimized(int n) {
    if (n <= 2) return n;
    
    int prev2 = 1;  // ways(1)
    int prev1 = 2;  // ways(2)
    int current;
    
    for (int i = 3; i <= n; i++) {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    
    return prev1;
}

// ==================== APPROACH 5: MATRIX EXPONENTIATION (ADVANCED) ====================
/*
 * INTUITION:
 * Fibonacci can be computed using matrix multiplication
 * [F(n+1)]   [1 1]^n   [1]
 * [F(n)  ] = [1 0]   * [0]
 * 
 * TIME: O(log n) - Using fast matrix exponentiation
 * SPACE: O(1)
 * 
 * WHEN TO USE: When n is very large (> 10^9)
 */
void multiplyMatrix(long long F[2][2], long long M[2][2]) {
    long long x = F[0][0] * M[0][0] + F[0][1] * M[1][0];
    long long y = F[0][0] * M[0][1] + F[0][1] * M[1][1];
    long long z = F[1][0] * M[0][0] + F[1][1] * M[1][0];
    long long w = F[1][0] * M[0][1] + F[1][1] * M[1][1];
    
    F[0][0] = x; F[0][1] = y;
    F[1][0] = z; F[1][1] = w;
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

int climbStairsMatrix(int n) {
    if (n <= 2) return n;
    
    long long F[2][2] = {{1, 1}, {1, 0}};
    powerMatrix(F, n);
    
    return F[0][0];
}

// ==================== TESTING & COMPARISON ====================
void demonstrateAllApproaches(int n) {
    cout << "========================================" << endl;
    cout << "  CLIMBING STAIRS - ALL APPROACHES" << endl;
    cout << "========================================" << endl;
    cout << "Number of steps: " << n << "\n" << endl;
    
    // Approach 1: Recursive (only for small n)
    if (n <= 20) {
        cout << "1. Recursive:        " << climbStairsRecursive(n) << endl;
    } else {
        cout << "1. Recursive:        Skipped (too slow for n=" << n << ")" << endl;
    }
    
    // Approach 2: Memoization
    cout << "2. Memoization:      " << climbStairsMemoization(n) << endl;
    
    // Approach 3: Tabulation
    cout << "3. Tabulation:       " << climbStairsTabulation(n) << endl;
    
    // Approach 4: Space Optimized (BEST)
    cout << "4. Space Optimized:  " << climbStairsOptimized(n) << " ⭐ BEST" << endl;
    
    // Approach 5: Matrix Exponentiation
    cout << "5. Matrix Method:    " << climbStairsMatrix(n) << endl;
    
    cout << "\n========================================" << endl;
}

// ==================== MAIN FUNCTION ====================
int main() {
    // Test cases
    vector<int> testCases = {2, 3, 5, 10, 20, 30};
    
    for (int n : testCases) {
        demonstrateAllApproaches(n);
        cout << endl;
    }
    
    // Detailed walkthrough for n=5
    cout << "\n========================================" << endl;
    cout << "  DETAILED WALKTHROUGH (n=5)" << endl;
    cout << "========================================" << endl;
    cout << "Ways to climb 5 steps:" << endl;
    cout << "1. 1+1+1+1+1" << endl;
    cout << "2. 1+1+1+2" << endl;
    cout << "3. 1+1+2+1" << endl;
    cout << "4. 1+2+1+1" << endl;
    cout << "5. 2+1+1+1" << endl;
    cout << "6. 1+2+2" << endl;
    cout << "7. 2+1+2" << endl;
    cout << "8. 2+2+1" << endl;
    cout << "\nTotal: 8 ways" << endl;
    cout << "========================================" << endl;
    
    return 0;
}

/*
 * ============================================
 * INTERVIEW TALKING POINTS
 * ============================================
 * 
 * 1. PATTERN RECOGNITION:
 *    "This is a classic Fibonacci pattern where each state
 *     depends on the previous two states."
 * 
 * 2. APPROACH PROGRESSION:
 *    "I'll start with recursive to show understanding,
 *     then optimize with memoization, then tabulation,
 *     and finally space optimization."
 * 
 * 3. TRADE-OFFS:
 *    "Memoization is easier to write but has recursion overhead.
 *     Tabulation is faster but less intuitive.
 *     Space optimization is best for production."
 * 
 * 4. EDGE CASES:
 *    - n = 1: return 1
 *    - n = 2: return 2
 *    - Large n: use space-optimized or matrix method
 * 
 * 5. FOLLOW-UP QUESTIONS:
 *    Q: What if you can climb 1, 2, or 3 steps?
 *    A: dp[i] = dp[i-1] + dp[i-2] + dp[i-3]
 *    
 *    Q: What if some steps are broken?
 *    A: Skip those steps in calculation
 *    
 *    Q: Print all possible ways?
 *    A: Use backtracking with memoization
 * 
 * ============================================
 * COMPILATION & EXECUTION
 * ============================================
 * 
 * Compile: g++ climbing_stairs.cpp -o climbing_stairs
 * Run: ./climbing_stairs (Linux/Mac) or climbing_stairs.exe (Windows)
 */
