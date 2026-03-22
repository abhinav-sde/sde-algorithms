#include <iostream>
using namespace std;

/*
 * DIVIDE AND CONQUER
 * -----------------
 * 1. Power(x, n): Calculate x^n in O(log n)
 * 2. Tower of Hanoi: Classic puzzle
 */

// O(log n)
double myPow(double x, int n) {
    if (n == 0) return 1.0;
    
    // Handle negative power
    if (n < 0) {
        x = 1 / x;
        n = abs(n);
    }
    
    double half = myPow(x, n / 2);
    
    if (n % 2 == 0) {
        return half * half;
    } else {
        return x * half * half;
    }
}

// O(2^n)
void towerOfHanoi(int n, char from, char to, char aux) {
    if (n == 1) {
        cout << "Move disk 1 from " << from << " to " << to << endl;
        return;
    }
    
    towerOfHanoi(n - 1, from, aux, to);
    cout << "Move disk " << n << " from " << from << " to " << to << endl;
    towerOfHanoi(n - 1, aux, to, from);
}

int main() {
    // 1. Power
    cout << "2^10 = " << myPow(2, 10) << endl;
    
    // 2. Hanoi
    cout << "\nTower of Hanoi (3 disks):" << endl;
    towerOfHanoi(3, 'A', 'C', 'B');
    
    return 0;
}
