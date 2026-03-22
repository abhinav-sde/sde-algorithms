#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

/*
 * BASIC RECURSION
 * --------------
 * 1. Factorial: n!
 * 2. Fibonacci: nth term
 * 3. Reverse String: In-place
 */

// O(n)
long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

// O(2^n) - Naive
int fibonacci(int n) {
    if (n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

// O(n)
void reverseString(string& s, int left, int right) {
    if (left >= right) return;
    swap(s[left], s[right]);
    reverseString(s, left + 1, right - 1);
}

int main() {
    // 1. Factorial
    cout << "Factorial of 5: " << factorial(5) << endl;
    
    // 2. Fibonacci
    cout << "Fibonacci(6): " << fibonacci(6) << endl;
    
    // 3. Reverse
    string s = "hello";
    reverseString(s, 0, s.length() - 1);
    cout << "Reversed 'hello': " << s << endl;
    
    return 0;
}
