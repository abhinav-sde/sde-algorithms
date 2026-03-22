/*
 * HUFFMAN CODING
 * 
 * Description:
 * Huffman coding is a lossless data compression algorithm. It assigns
 * variable-length codes to characters based on their frequencies.
 * More frequent characters get shorter codes.
 * 
 * Greedy Choice:
 * Always merge two nodes with minimum frequency.
 * 
 * Time Complexity: O(n log n)
 * Space Complexity: O(n)
 * 
 * Applications:
 * - Data compression (ZIP, JPEG, MP3)
 * - File compression
 * - Network data transmission
 * 
 * Companies: Google, Amazon, Microsoft
 */

#include <iostream>
#include <vector>
#include <queue>
#include <unordered_map>
using namespace std;

// Huffman Tree Node
struct HuffmanNode {
    char data;
    int freq;
    HuffmanNode* left;
    HuffmanNode* right;
    
    HuffmanNode(char d, int f) : data(d), freq(f), left(nullptr), right(nullptr) {}
};

// Comparator for priority queue (min heap)
struct Compare {
    bool operator()(HuffmanNode* a, HuffmanNode* b) {
        return a->freq > b->freq;
    }
};

// Build Huffman Tree
HuffmanNode* buildHuffmanTree(vector<char>& chars, vector<int>& freq) {
    priority_queue<HuffmanNode*, vector<HuffmanNode*>, Compare> minHeap;
    
    // Create leaf nodes and add to min heap
    for (int i = 0; i < chars.size(); i++) {
        minHeap.push(new HuffmanNode(chars[i], freq[i]));
    }
    
    // Build tree by merging two minimum frequency nodes
    while (minHeap.size() > 1) {
        HuffmanNode* left = minHeap.top();
        minHeap.pop();
        
        HuffmanNode* right = minHeap.top();
        minHeap.pop();
        
        // Create internal node with sum of frequencies
        HuffmanNode* internal = new HuffmanNode('$', left->freq + right->freq);
        internal->left = left;
        internal->right = right;
        
        minHeap.push(internal);
    }
    
    return minHeap.top();
}

// Generate Huffman codes
void generateCodes(HuffmanNode* root, string code, unordered_map<char, string>& huffmanCodes) {
    if (!root) return;
    
    // Leaf node contains character
    if (!root->left && !root->right) {
        huffmanCodes[root->data] = code;
        return;
    }
    
    generateCodes(root->left, code + "0", huffmanCodes);
    generateCodes(root->right, code + "1", huffmanCodes);
}

// Print Huffman codes
void printCodes(HuffmanNode* root, string code = "") {
    if (!root) return;
    
    if (!root->left && !root->right) {
        cout << root->data << ": " << code << endl;
        return;
    }
    
    printCodes(root->left, code + "0");
    printCodes(root->right, code + "1");
}

// Huffman Coding - Main function
unordered_map<char, string> huffmanCoding(vector<char>& chars, vector<int>& freq) {
    HuffmanNode* root = buildHuffmanTree(chars, freq);
    
    unordered_map<char, string> huffmanCodes;
    generateCodes(root, "", huffmanCodes);
    
    return huffmanCodes;
}

// Encode a string using Huffman codes
string encode(string text, unordered_map<char, string>& codes) {
    string encoded = "";
    for (char c : text) {
        encoded += codes[c];
    }
    return encoded;
}

// Decode a string using Huffman tree
string decode(string encoded, HuffmanNode* root) {
    string decoded = "";
    HuffmanNode* current = root;
    
    for (char bit : encoded) {
        if (bit == '0') {
            current = current->left;
        } else {
            current = current->right;
        }
        
        // Leaf node
        if (!current->left && !current->right) {
            decoded += current->data;
            current = root;
        }
    }
    
    return decoded;
}

/*
 * HOW TO CALL FROM MAIN:
 * 
 * vector<char> chars = {'a', 'b', 'c', 'd', 'e', 'f'};
 * vector<int> freq = {5, 9, 12, 13, 16, 45};
 * 
 * cout << "Characters and frequencies:" << endl;
 * for (int i = 0; i < chars.size(); i++) {
 *     cout << chars[i] << ": " << freq[i] << endl;
 * }
 * 
 * // Build Huffman tree and get codes
 * HuffmanNode* root = buildHuffmanTree(chars, freq);
 * 
 * cout << "\nHuffman Codes:" << endl;
 * printCodes(root);
 * 
 * // OR get codes in map
 * unordered_map<char, string> codes = huffmanCoding(chars, freq);
 * for (auto& p : codes) {
 *     cout << p.first << ": " << p.second << endl;
 * }
 * 
 * // Encode a string
 * string text = "abcdef";
 * string encoded = encode(text, codes);
 * cout << "\nOriginal: " << text << endl;
 * cout << "Encoded: " << encoded << endl;
 * 
 * // Decode
 * string decoded = decode(encoded, root);
 * cout << "Decoded: " << decoded << endl;
 */
