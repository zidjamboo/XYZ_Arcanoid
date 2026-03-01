#pragma once

class Vector2D
{
public:
    Vector2D(float x, float y);
    ~Vector2D() = default;

    Vector2D(const Vector2D& other) = default;
    Vector2D(Vector2D&& other) noexcept = default;

    Vector2D& operator=(const Vector2D& other) = default;
    Vector2D& operator=(Vector2D&& other) noexcept = default;

    const float& getX() const;
    const float& getY() const;

    float length() const;
    Vector2D normilize() const;
    float dot(const Vector2D& other) const;

    Vector2D operator+(const Vector2D& other) const;
    Vector2D operator-(const Vector2D& other) const;
    Vector2D operator*(const float& scalar) const;
private:
    float x, y;
};
