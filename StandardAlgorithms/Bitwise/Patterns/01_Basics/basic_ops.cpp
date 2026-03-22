#include <iostream>
#include <bitset>
using namespace std;

/*
 * BASIC BITWISE OPERATIONS
 * -----------------------
 * 1. Get Bit: Check if kth bit is set
 * 2. Set Bit: Set kth bit to 1
 * 3. Clear Bit: Set kth bit to 0
 * 4. Toggle Bit: Flip kth bit
 * 5. Update Bit: Set kth bit to value v
 */

void printBinary(int n) {
    cout << n << " : " << bitset<8>(n) << endl;
}

bool getBit(int n, int k) {
    return (n & (1 << k)) != 0;
}

int setBit(int n, int k) {
    return n | (1 << k);
}

int clearBit(int n, int k) {
    return n & ~(1 << k);
}

int toggleBit(int n, int k) {
    return n ^ (1 << k);
}

int updateBit(int n, int k, bool v) {
    int mask = ~(1 << k);
    return (n & mask) | (v << k);
}

int main() {
    int n = 5; // 00000101
    cout << "Original: "; printBinary(n);
    
    cout << "\n1. Get Bit (idx 0): " << getBit(n, 0) << endl;
    cout << "   Get Bit (idx 1): " << getBit(n, 1) << endl;
    
    cout << "\n2. Set Bit (idx 1): ";
    printBinary(setBit(n, 1)); // 5 | 2 = 7 (00000111)
    
    cout << "\n3. Clear Bit (idx 0): ";
    printBinary(clearBit(n, 0)); // 5 & ~1 = 4 (00000100)
    
    cout << "\n4. Toggle Bit (idx 0): ";
    printBinary(toggleBit(n, 0)); // 5 ^ 1 = 4
    cout << "   Toggle Bit (idx 1): ";
    printBinary(toggleBit(n, 1)); // 5 ^ 2 = 7
    
    return 0;
}
