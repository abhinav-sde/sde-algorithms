# Geometry - Quick Reference Cheat Sheet

## 📊 Formulas

| Concept | Formula |
|---------|---------|
| **Dist Sq** | `(x1-x2)^2 + (y1-y2)^2` |
| **Cross Prod** | `(p2.x-p1.x)*(p3.y-p2.y) - (p2.y-p1.y)*(p3.x-p2.x)` |
| **Area** | Shoelace Formula |

---

## 💡 Key Concepts

### 1. Orientation
- **> 0**: Left Turn (CCW)
- **< 0**: Right Turn (CW)
- **= 0**: Collinear

### 2. Convex Hull
The "rubber band" around points.
- **Monotone Chain**: Sort X, build Upper/Lower hulls.

---

## ⚡ Quick Decision Guide

- **Distance?** → Pythagorean.
- **Turn Direction?** → Cross Product.
- **Inside Polygon?** → Ray Casting.
