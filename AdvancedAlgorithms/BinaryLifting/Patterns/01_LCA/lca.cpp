#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

/*
 * BINARY LIFTING (LCA)
 * -------------------
 * Preprocessing: O(N log N)
 * Query: O(log N)
 */

const int MAXN = 100005;
const int LOG = 20; // 2^20 > 100000

vector<int> adj[MAXN];
int up[MAXN][LOG]; // up[u][i] is 2^i-th ancestor of u
int depth[MAXN];

void dfs(int u, int p, int d) {
    depth[u] = d;
    up[u][0] = p; // 2^0 = 1st ancestor is parent
    
    // DP transition
    for (int i = 1; i < LOG; i++) {
        if (up[u][i-1] != -1)
            up[u][i] = up[up[u][i-1]][i-1];
        else
            up[u][i] = -1;
    }
    
    for (int v : adj[u]) {
        if (v != p) {
            dfs(v, u, d + 1);
        }
    }
}

int getLCA(int u, int v) {
    if (depth[u] < depth[v]) swap(u, v);
    
    // 1. Lift u to same depth as v
    for (int i = LOG - 1; i >= 0; i--) {
        if (up[u][i] != -1 && depth[up[u][i]] >= depth[v]) {
            u = up[u][i];
        }
    }
    
    if (u == v) return u;
    
    // 2. Lift both until just below LCA
    for (int i = LOG - 1; i >= 0; i--) {
        if (up[u][i] != up[v][i]) {
            u = up[u][i];
            v = up[v][i];
        }
    }
    
    return up[u][0];
}

int main() {
    // Tree:
    //      1
    //     / \
    //    2   3
    //   / \
    //  4   5
    
    int n = 5;
    adj[1] = {2, 3};
    adj[2] = {1, 4, 5};
    adj[3] = {1};
    adj[4] = {2};
    adj[5] = {2};
    
    // Initialize up table with -1
    for (int i = 0; i <= n; i++)
        for (int j = 0; j < LOG; j++)
            up[i][j] = -1;
            
    dfs(1, -1, 0);
    
    cout << "LCA(4, 5): " << getLCA(4, 5) << endl; // 2
    cout << "LCA(4, 3): " << getLCA(4, 3) << endl; // 1
    cout << "LCA(2, 4): " << getLCA(2, 4) << endl; // 2
    
    return 0;
}
