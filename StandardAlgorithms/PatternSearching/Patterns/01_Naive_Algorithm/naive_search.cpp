#include <iostream>
#include <string>
#include <vector>
using namespace std;

/*
 * NAIVE PATTERN SEARCHING
 * ----------------------
 * Time: O(N*M)
 * Space: O(1)
 */

void search(string text, string pattern) {
    int N = text.length();
    int M = pattern.length();
    
    for (int i = 0; i <= N - M; i++) {
        int j;
        for (j = 0; j < M; j++) {
            if (text[i + j] != pattern[j])
                break;
        }
        
        if (j == M) {
            cout << "Pattern found at index " << i << endl;
        }
    }
}

int main() {
    string text = "AABAACAADAABAABA";
    string pattern = "AABA";
    
    cout << "Text: " << text << endl;
    cout << "Pattern: " << pattern << endl;
    search(text, pattern);
    
    return 0;
}
