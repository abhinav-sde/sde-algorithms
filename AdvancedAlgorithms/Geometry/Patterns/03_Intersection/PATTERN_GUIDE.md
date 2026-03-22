# Intersection

## 📌 Pattern Recognition

**Key Characteristics:**
- Line Segment Intersection
- Point in Polygon
- Ray Casting Algorithm

**When to Use:**
- "Do these two lines cross?"
- "Is point inside shape?"

---

## 🎯 Algorithm

### 1. Line Intersection
- Two segments `(p1, p2)` and `(p3, p4)` intersect if:
  - `p1, p2` are on opposite sides of line `p3-p4` AND
  - `p3, p4` are on opposite sides of line `p1-p2`.
- Use Cross Product to check sides.

### 2. Point in Polygon
- **Ray Casting**: Draw horizontal ray from point. Count intersections with polygon edges.
  - Odd intersections: Inside.
  - Even intersections: Outside.

---

## 🎓 Interview Tips

1. **Edge Cases**: Point on vertex, Point on edge, Horizontal edges.
2. **Library**: In CP, people use pre-written templates. In interview, know the logic.

---

## ⚡ Common Mistakes

❌ Not checking for collinear overlaps in line intersection
