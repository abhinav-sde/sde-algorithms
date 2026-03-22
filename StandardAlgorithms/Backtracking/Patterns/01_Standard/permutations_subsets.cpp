#include <iostream>
#include <vector>
#include <string>
using namespace std;

/*
 * BACKTRACKING
 * -----------
 * 1. Permutations: Generate all orderings
 * 2. Subsets: Generate all subsets (Recursive)
 */

// 1. Permutations
void permuteHelper(vector<int>& nums, int start, vector<vector<int>>& result) {
    if (start == nums.size()) {
        result.push_back(nums);
        return;
    }
    
    for (int i = start; i < nums.size(); i++) {
        swap(nums[start], nums[i]);          // Choose
        permuteHelper(nums, start + 1, result); // Explore
        swap(nums[start], nums[i]);          // Unchoose (Backtrack)
    }
}

vector<vector<int>> permute(vector<int>& nums) {
    vector<vector<int>> result;
    permuteHelper(nums, 0, result);
    return result;
}

// 2. Subsets
void subsetsHelper(vector<int>& nums, int index, vector<int>& current, vector<vector<int>>& result) {
    result.push_back(current); // Add current subset
    
    for (int i = index; i < nums.size(); i++) {
        current.push_back(nums[i]);          // Choose
        subsetsHelper(nums, i + 1, current, result); // Explore
        current.pop_back();                  // Unchoose (Backtrack)
    }
}

vector<vector<int>> subsets(vector<int>& nums) {
    vector<vector<int>> result;
    vector<int> current;
    subsetsHelper(nums, 0, current, result);
    return result;
}

int main() {
    vector<int> nums = {1, 2, 3};
    
    // Permutations
    cout << "Permutations:" << endl;
    auto perms = permute(nums);
    for (auto p : perms) {
        cout << "[ ";
        for (int x : p) cout << x << " ";
        cout << "]" << endl;
    }
    
    // Subsets
    cout << "\nSubsets:" << endl;
    auto subs = subsets(nums);
    for (auto s : subs) {
        cout << "[ ";
        for (int x : s) cout << x << " ";
        cout << "]" << endl;
    }
    
    return 0;
}
