#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

/*
 * ADVANCED BITWISE
 * ---------------
 * 1. Power Set: Generate all subsets
 * 2. Count Bits: Count number of 1s (Hamming Weight)
 */

// O(n * 2^n)
vector<vector<int>> subsets(vector<int>& nums) {
    int n = nums.size();
    int subsetCount = 1 << n; // 2^n
    vector<vector<int>> result;
    
    for (int i = 0; i < subsetCount; i++) {
        vector<int> subset;
        for (int j = 0; j < n; j++) {
            // Check if jth bit is set in i
            if ((i >> j) & 1) {
                subset.push_back(nums[j]);
            }
        }
        result.push_back(subset);
    }
    return result;
}

// Brian Kernighan's Algorithm: O(k) where k is number of set bits
int countSetBits(int n) {
    int count = 0;
    while (n > 0) {
        n = n & (n - 1); // Clears rightmost set bit
        count++;
    }
    return count;
}

int main() {
    // 1. Subsets
    vector<int> nums = {1, 2, 3};
    cout << "Subsets of {1, 2, 3}:" << endl;
    auto subs = subsets(nums);
    for (auto s : subs) {
        cout << "[ ";
        for (int x : s) cout << x << " ";
        cout << "]" << endl;
    }
    
    // 2. Count Bits
    int n = 11; // 1011
    cout << "\nSet bits in " << n << ": " << countSetBits(n) << endl;
    
    return 0;
}
