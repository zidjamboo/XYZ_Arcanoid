#include "Platform.h"

#include "../Application.h"
#include "SFML/Window/Keyboard.hpp"

Arcanoid::Platform::Platform(Vector2D position, float width, float height, float velocity) :
    AbstractRectangle(position, width, height), velocity(velocity)
{
    shape->setFillColor(sf::Color::Red);
}

void Arcanoid::Platform::Move(const float& dt)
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

void Arcanoid::Platform::OnColission()
{
}
