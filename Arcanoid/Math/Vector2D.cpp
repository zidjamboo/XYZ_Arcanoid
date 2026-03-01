#include "Vector2D.h"

#include <cmath>

Vector2D::Vector2D(float x, float y) : x(x), y(y)
{
}

const float& Vector2D::getX() const
{
    return x;
}

const float& Vector2D::getY() const
{
    return y;
}

float Vector2D::length() const
{
    return std::sqrt(x * x + y * y);
}

Vector2D Vector2D::normilize() const
{
    float len = length();
    if (std::abs(len) < 0.0001)
    {
        return {0, 0};
    }
    return {x / len, y / len};

}

float Vector2D::dot(const Vector2D& other) const
{
    return x * other.x + y * other.y;
}

Vector2D Vector2D::operator+(const Vector2D& other) const
{
    return {x + other.x, y + other.y};
}

Vector2D Vector2D::operator-(const Vector2D& other) const
{
    return {x - other.x, y - other.y};
}

Vector2D Vector2D::operator*(const float& scalar) const
{
    return {x * scalar, y * scalar};
}
