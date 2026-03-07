#include "AbstractRectangle.h"

const Vector2D& Arcanoid::AbstractRectangle::GetPosition() const
{
    return position;
}

const float& Arcanoid::AbstractRectangle::GetWidth() const
{
    return width;
}

const float& Arcanoid::AbstractRectangle::GetHeight() const
{
    return height;
}

const bool& Arcanoid::AbstractRectangle::IsEnabled() const
{
    return enabled;
}

Arcanoid::AbstractRectangle::AbstractRectangle(Vector2D position, float width, float height)
    : position(position), width(width), height(height), enabled(true)
{
    shape = new sf::RectangleShape();
    shape->setSize({width, height});
    shape->setOrigin(width / 2.f, height / 2.f);
    shape->setPosition(position.getX(), position.getY());
}

Arcanoid::AbstractRectangle::~AbstractRectangle()
{
    delete shape;
}

void Arcanoid::AbstractRectangle::SetEnabled(bool enabled)
{
    this->enabled = enabled;
}
