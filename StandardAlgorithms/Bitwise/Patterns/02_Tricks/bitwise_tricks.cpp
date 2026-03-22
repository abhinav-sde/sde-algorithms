#include <iostream>
#include <vector>
using namespace std;

/*
 * BITWISE TRICKS
 * -------------
 * 1. Single Number: Find the element that appears once (others twice)
 * 2. Power of 2: Check if n is power of 2
 * 3. Swap: Swap two numbers without temp
 */

int singleNumber(vector<int>& nums) {
    int result = 0;
    for (int num : nums) {
        result ^= num;
    }
    return result;
}

bool isPowerOfTwo(int n) {
    return n > 0 && (n & (n - 1)) == 0;
}

void swap(int& a, int& b) {
    if (a == b) return; // Optimization
    a = a ^ b;
    b = a ^ b; // (a^b)^b = a
    a = a ^ b; // (a^b)^a = b
}

int main() {
    // 1. Single Number
    vector<int> nums = {4, 1, 2, 1, 2};
    cout << "Single Number in {4,1,2,1,2}: " << singleNumber(nums) << endl;
    
    // 2. Power of 2
    cout << "Is 16 power of 2? " << isPowerOfTwo(16) << endl;
    cout << "Is 18 power of 2? " << isPowerOfTwo(18) << endl;
    
    // 3. Swap
    int x = 10, y = 20;
    cout << "Before Swap: x=" << x << ", y=" << y << endl;
    swap(x, y);
    cout << "After Swap:  x=" << x << ", y=" << y << endl;
    
    return 0;
}
