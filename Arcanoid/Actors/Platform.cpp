#include "Platform.h"

#include "../Application.h"
#include "SFML/Window/Keyboard.hpp"

Arcanoid::Platform::Platform(Vector2D position, float width, float height, float velocity) :
    position(position), width(width), height(height), velocity(velocity)
{
    shape = new sf::RectangleShape();
    shape->setSize({width, height});
    shape->setOrigin(width / 2.f, height / 2.f);
    shape->setFillColor(sf::Color::Red);
    shape->setPosition(position.getX(), position.getY());
}

Arcanoid::Platform::~Platform()
{
    delete shape;
}

void Arcanoid::Platform::Update(const float& dt)
{
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::A) || sf::Keyboard::isKeyPressed(sf::Keyboard::Left))
    {
        position = {position.getX() - velocity * dt, position.getY()};
    }

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::D) || sf::Keyboard::isKeyPressed(sf::Keyboard::Right))
    {
        position = {position.getX() + velocity * dt, position.getY()};
    }

    shape->setPosition(position.getX(), position.getY());
}

void Arcanoid::Platform::Draw(sf::RenderWindow& window) const
{
    window.draw(*shape);
}

const Vector2D& Arcanoid::Platform::getPosition() const
{
    return position;
}

const float& Arcanoid::Platform::getWidth() const
{
    return width;
}

const float& Arcanoid::Platform::getHeight() const
{
    return height;
}
