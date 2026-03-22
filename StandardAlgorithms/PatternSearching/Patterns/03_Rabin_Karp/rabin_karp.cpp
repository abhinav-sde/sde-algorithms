#include <iostream>
#include <string>
#include <cmath>
using namespace std;

/*
 * RABIN-KARP ALGORITHM
 * -------------------
 * Time: O(N + M) average
 * Space: O(1)
 */

#define d 256
#define q 101 // A prime number

void search(string text, string pattern) {
    int M = pattern.length();
    int N = text.length();
    int i, j;
    int p = 0; // hash value for pattern
    int t = 0; // hash value for text
    int h = 1;
    
    // The value of h would be "pow(d, M-1)%q"
    for (i = 0; i < M - 1; i++)
        h = (h * d) % q;
        
    // Calculate the hash value of pattern and first window of text
    for (i = 0; i < M; i++) {
        p = (d * p + pattern[i]) % q;
        t = (d * t + text[i]) % q;
    }
    
    // Slide the pattern over text one by one
    for (i = 0; i <= N - M; i++) {
        // Check the hash values of current window of text and pattern
        if (p == t) {
            // Check for characters one by one
            for (j = 0; j < M; j++) {
                if (text[i + j] != pattern[j])
                    break;
            }
            
            if (j == M)
                cout << "Pattern found at index " << i << endl;
        }
        
        // Calculate hash value for next window of text: Remove leading digit, add trailing digit
        if (i < N - M) {
            t = (d * (t - text[i] * h) + text[i + M]) % q;
            
            // We might get negative value of t, converting it to positive
            if (t < 0)
                t = (t + q);
        }
    }
}

int main() {
    string text = "GEEKS FOR GEEKS";
    string pattern = "GEEK";
    
    cout << "Text: " << text << endl;
    cout << "Pattern: " << pattern << endl;
    search(text, pattern);
    
    return 0;
}
