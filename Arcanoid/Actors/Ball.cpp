#include "Ball.h"

#include "../Application.h"

Arcanoid::Ball::Ball(Vector2D position, Vector2D velocity, float radius) :
    position(position), velocity(velocity), radius(radius)
{
    shape = new sf::CircleShape();
    shape->setRadius(radius);
    shape->setFillColor(sf::Color::White);
    shape->setOrigin({radius, radius});
    shape->setPosition(position.getX(), position.getY());
}

Arcanoid::Ball::~Ball()
{
    delete shape;
}

void Arcanoid::Ball::Update(const float& dt)
{
    position = position + velocity * dt;
    shape->setPosition(position.getX(), position.getY());

    if (position.getX() - radius <= 0 || position.getX() + radius >= Application::SCREEN_WIDTH)
    {
        velocity = {-velocity.getX(), velocity.getY()};
    }

    if (position.getY() - radius <= 0 || position.getY() + radius >= Application::SCREEN_HEIGHT)
    {
        velocity = {velocity.getX(), -velocity.getY()};
    }
}

void Arcanoid::Ball::Draw(sf::RenderWindow& window) const
{
    window.draw(*shape);
}
