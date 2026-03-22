#include <iostream>
#include <vector>
using namespace std;

/*
 * TRIE (Prefix Tree)
 * -----------------
 * Insert: O(L)
 * Search: O(L)
 * Space: O(N*L*26)
 */

class TrieNode {
public:
    TrieNode* children[26];
    bool isEndOfWord;

    TrieNode() {
        isEndOfWord = false;
        for (int i = 0; i < 26; i++)
            children[i] = nullptr;
    }
};

class Trie {
private:
    TrieNode* root;

public:
    Trie() {
        root = new TrieNode();
    }

    void insert(string word) {
        TrieNode* curr = root;
        for (char c : word) {
            int index = c - 'a';
            if (!curr->children[index]) {
                curr->children[index] = new TrieNode();
            }
            curr = curr->children[index];
        }
        curr->isEndOfWord = true;
    }

    bool search(string word) {
        TrieNode* curr = root;
        for (char c : word) {
            int index = c - 'a';
            if (!curr->children[index])
                return false;
            curr = curr->children[index];
        }
        return curr->isEndOfWord;
    }

    bool startsWith(string prefix) {
        TrieNode* curr = root;
        for (char c : prefix) {
            int index = c - 'a';
            if (!curr->children[index])
                return false;
            curr = curr->children[index];
        }
        return true;
    }
};

int main() {
    Trie trie;
    trie.insert("apple");
    
    cout << "Search 'apple': " << trie.search("apple") << endl;   // 1
    cout << "Search 'app': " << trie.search("app") << endl;       // 0
    cout << "StartsWith 'app': " << trie.startsWith("app") << endl; // 1
    
    trie.insert("app");
    cout << "Search 'app': " << trie.search("app") << endl;       // 1
    
    return 0;
}
