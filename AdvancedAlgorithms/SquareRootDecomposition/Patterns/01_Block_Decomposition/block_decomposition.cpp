#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

/*
 * SQUARE ROOT DECOMPOSITION (Block Decomposition)
 * ----------------------------------------------
 * 1. Build: O(N)
 * 2. Update: O(1)
 * 3. Query: O(sqrt(N))
 */

class SqrtDecomposition {
private:
    vector<int> arr;
    vector<int> blocks;
    int blockSize;
    int n;

public:
    SqrtDecomposition(const vector<int>& input) {
        arr = input;
        n = arr.size();
        blockSize = sqrt(n);
        
        // Number of blocks needed
        int numBlocks = (n + blockSize - 1) / blockSize;
        blocks.assign(numBlocks, 0);
        
        // Build blocks
        for (int i = 0; i < n; i++) {
            blocks[i / blockSize] += arr[i];
        }
    }

    void update(int idx, int val) {
        int blockIdx = idx / blockSize;
        blocks[blockIdx] -= arr[idx]; // Remove old value
        arr[idx] = val;               // Update array
        blocks[blockIdx] += arr[idx]; // Add new value
    }

    int query(int l, int r) {
        int sum = 0;
        int startBlock = l / blockSize;
        int endBlock = r / blockSize;

        if (startBlock == endBlock) {
            // L and R are in the same block
            for (int i = l; i <= r; i++) {
                sum += arr[i];
            }
        } else {
            // 1. Left Part (Partial block)
            for (int i = l; i < (startBlock + 1) * blockSize; i++) {
                sum += arr[i];
            }

            // 2. Middle Part (Full blocks)
            for (int i = startBlock + 1; i < endBlock; i++) {
                sum += blocks[i];
            }

            // 3. Right Part (Partial block)
            for (int i = endBlock * blockSize; i <= r; i++) {
                sum += arr[i];
            }
        }
        return sum;
    }
};

int main() {
    vector<int> arr = {1, 5, 2, 4, 6, 1, 3, 5, 7, 10};
    SqrtDecomposition sd(arr);

    cout << "Sum [1, 6]: " << sd.query(1, 6) << endl; // 5+2+4+6+1+3 = 21
    
    sd.update(2, 10); // Change index 2 from 2 to 10
    cout << "Sum [1, 6] after update: " << sd.query(1, 6) << endl; // 5+10+4+6+1+3 = 29

    return 0;
}
