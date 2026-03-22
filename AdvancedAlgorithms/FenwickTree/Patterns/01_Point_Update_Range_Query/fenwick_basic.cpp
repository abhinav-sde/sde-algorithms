#include <iostream>
#include <vector>
using namespace std;

/*
 * FENWICK TREE (Binary Indexed Tree)
 * ---------------------------------
 * 1. Update: Add val to index i
 * 2. Query: Get prefix sum up to i
 * Time: O(log N)
 * Space: O(N)
 */

class FenwickTree {
private:
    vector<int> bit;
    int n;

public:
    FenwickTree(int size) {
        n = size;
        bit.assign(n + 1, 0); // 1-based indexing
    }

    // Add val to element at index idx
    void update(int idx, int val) {
        for (; idx <= n; idx += idx & (-idx)) {
            bit[idx] += val;
        }
    }

    // Return sum from 1 to idx
    int query(int idx) {
        int sum = 0;
        for (; idx > 0; idx -= idx & (-idx)) {
            sum += bit[idx];
        }
        return sum;
    }

    // Return sum from L to R
    int queryRange(int L, int R) {
        return query(R) - query(L - 1);
    }
};

int main() {
    vector<int> arr = {0, 1, 2, 3, 4, 5}; // 1-based input (ignore index 0)
    int n = 5;
    
    FenwickTree ft(n);
    
    // Build tree
    for (int i = 1; i <= n; i++) {
        ft.update(i, arr[i]);
    }
    
    cout << "Sum of first 5 elements: " << ft.query(5) << endl; // 15
    cout << "Sum of range [2, 4]: " << ft.queryRange(2, 4) << endl; // 2+3+4 = 9
    
    // Update index 3 by adding 10
    cout << "Adding 10 to index 3..." << endl;
    ft.update(3, 10);
    
    cout << "Sum of range [2, 4]: " << ft.queryRange(2, 4) << endl; // 2+13+4 = 19
    
    return 0;
}
