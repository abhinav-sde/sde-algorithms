#include <iostream>
#include <unordered_map>
#include <list>
using namespace std;

/*
 * LRU CACHE
 * ---------
 * Get: O(1)
 * Put: O(1)
 * Space: O(Capacity)
 */

class LRUCache {
    int capacity;
    list<pair<int, int>> l; // Doubly Linked List: {key, value}
    unordered_map<int, list<pair<int, int>>::iterator> m; // Key -> Iterator

public:
    LRUCache(int cap) : capacity(cap) {}

    int get(int key) {
        if (m.find(key) == m.end())
            return -1;

        // Move to front (Most Recently Used)
        l.splice(l.begin(), l, m[key]);
        return m[key]->second;
    }

    void put(int key, int value) {
        if (m.find(key) != m.end()) {
            // Update existing
            m[key]->second = value;
            l.splice(l.begin(), l, m[key]);
        } else {
            // Insert new
            if (l.size() == capacity) {
                // Evict LRU (Back)
                int lruKey = l.back().first;
                l.pop_back();
                m.erase(lruKey);
            }
            l.push_front({key, value});
            m[key] = l.begin();
        }
    }
};

int main() {
    LRUCache lru(2);
    lru.put(1, 1);
    lru.put(2, 2);
    cout << lru.get(1) << endl; // 1
    lru.put(3, 3); // Evicts 2
    cout << lru.get(2) << endl; // -1
    lru.put(4, 4); // Evicts 1
    cout << lru.get(1) << endl; // -1
    cout << lru.get(3) << endl; // 3
    cout << lru.get(4) << endl; // 4
    
    return 0;
}
