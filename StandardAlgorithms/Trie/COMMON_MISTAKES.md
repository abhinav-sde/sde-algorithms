# Common Trie Mistakes

## 1️⃣ Memory Management

### ❌ Mistake: Memory Leaks
**Problem**: `new TrieNode()` without `delete`.
**Fix**: In interview, it's often okay, but in production, use smart pointers or destructor.

## 2️⃣ Node Structure

### ❌ Mistake: Storing char in Node
**Problem**: `struct Node { char val; ... }`
**Fix**: Character is implicit in the index of the parent's array. `children[c - 'a']`.

## 3️⃣ Search Logic

### ❌ Mistake: Returning true on prefix
**Problem**: `search("app")` returns true for "apple".
**Fix**: Must check `curr->isEndOfWord`.
