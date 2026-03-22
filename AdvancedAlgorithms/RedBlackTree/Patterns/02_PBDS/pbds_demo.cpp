#include <iostream>
// PBDS Headers
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace std;
using namespace __gnu_pbds;

/*
 * POLICY BASED DATA STRUCTURE (Ordered Set)
 * ----------------------------------------
 * 1. find_by_order(k): Returns iterator to kth element (0-indexed)
 * 2. order_of_key(k): Returns number of items strictly smaller than k
 * Time: O(log N)
 */

typedef tree<int, null_type, less<int>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

int main() {
    ordered_set os;
    
    // Insert elements
    os.insert(1);
    os.insert(5);
    os.insert(2);
    os.insert(10);
    os.insert(8);
    
    // Set: {1, 2, 5, 8, 10}
    
    // 1. Find k-th element
    cout << "0-th element: " << *os.find_by_order(0) << endl; // 1
    cout << "3-rd element: " << *os.find_by_order(3) << endl; // 8
    
    // 2. Rank of element
    cout << "Rank of 5: " << os.order_of_key(5) << endl; // 2 (1, 2 are smaller)
    cout << "Rank of 11: " << os.order_of_key(11) << endl; // 5 (all are smaller)
    
    return 0;
}
