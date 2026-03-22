#include <iostream>
#include <vector>
#include <numeric>
using namespace std;

/*
 * DISJOINT SET UNION (DSU)
 * -----------------------
 * Find: O(alpha(N)) ~ O(1)
 * Union: O(alpha(N)) ~ O(1)
 */

class DSU {
    vector<int> parent;
    vector<int> size;

public:
    DSU(int n) {
        parent.resize(n + 1);
        iota(parent.begin(), parent.end(), 0); // 0, 1, 2...
        size.assign(n + 1, 1);
    }

    int find(int i) {
        if (parent[i] == i)
            return i;
        return parent[i] = find(parent[i]); // Path Compression
    }

    void unite(int i, int j) {
        int root_i = find(i);
        int root_j = find(j);

        if (root_i != root_j) {
            // Union by Size
            if (size[root_i] < size[root_j])
                swap(root_i, root_j);
            
            parent[root_j] = root_i;
            size[root_i] += size[root_j];
        }
    }

    bool same(int i, int j) {
        return find(i) == find(j);
    }
    
    int getSize(int i) {
        return size[find(i)];
    }
};

int main() {
    DSU dsu(5);
    dsu.unite(1, 2);
    dsu.unite(3, 4);
    
    cout << "1 and 2 connected? " << dsu.same(1, 2) << endl; // 1
    cout << "1 and 3 connected? " << dsu.same(1, 3) << endl; // 0
    
    dsu.unite(2, 3);
    cout << "1 and 4 connected? " << dsu.same(1, 4) << endl; // 1 (1-2-3-4)
    
    return 0;
}
