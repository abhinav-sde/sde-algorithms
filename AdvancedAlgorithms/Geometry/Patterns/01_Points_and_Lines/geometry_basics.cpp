#include <iostream>
#include <cmath>
using namespace std;

/*
 * GEOMETRY BASICS
 * --------------
 * 1. Point Struct
 * 2. Distance
 * 3. Cross Product (Orientation)
 */

struct Point {
    long long x, y;
    
    // Operator overloading
    bool operator==(const Point& other) const {
        return x == other.x && y == other.y;
    }
};

// Squared Distance (to avoid sqrt precision issues)
long long distSq(Point p1, Point p2) {
    return (p1.x - p2.x)*(p1.x - p2.x) + (p1.y - p2.y)*(p1.y - p2.y);
}

// Cross Product: (p2-p1) x (p3-p2)
// Returns:
// > 0: Left Turn (CCW)
// < 0: Right Turn (CW)
// = 0: Collinear
long long crossProduct(Point p1, Point p2, Point p3) {
    return (p2.x - p1.x) * (p3.y - p2.y) - (p2.y - p1.y) * (p3.x - p2.x);
}

int main() {
    Point p1 = {0, 0};
    Point p2 = {4, 4};
    Point p3 = {1, 2};
    
    cout << "DistSq p1-p2: " << distSq(p1, p2) << endl; // 32
    
    long long cp = crossProduct(p1, p2, p3);
    cout << "Orientation p1->p2->p3: " << cp << endl;
    if (cp > 0) cout << "Left Turn" << endl;
    else if (cp < 0) cout << "Right Turn" << endl;
    else cout << "Collinear" << endl;
    
    return 0;
}
