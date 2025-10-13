#ifndef VECTOR2_H
#define VECTOR2_H

class Vector2 {
public:
    float x, y;
 
    Vector2(float x = 0.0f, float y = 0.0f) : x(x), y(y) {}
 
    Vector2 operator+(const Vector2& v) const {
        return Vector2(x + v.x, y + v.y);
    }
 
    Vector2 operator-(const Vector2& v) const {
        return Vector2(x - v.x, y - v.y);
    }
 
    Vector2 operator*(float scalar) const {
        return Vector2(x * scalar, y * scalar);
    }
 
    Vector2& operator+=(const Vector2& v) {
        x += v.x;
        y += v.y;
        return *this;
    }
 
    float length() const {
        return sqrt(x * x + y * y);
    }
};
 
#endif // VECTOR2_H