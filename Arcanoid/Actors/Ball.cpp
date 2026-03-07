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

void Arcanoid::Ball::Move(const float& dt)
{
    position = position + velocity * dt;
    shape->setPosition(position.getX(), position.getY());
}

void Arcanoid::Ball::Draw(sf::RenderWindow& window) const
{
    window.draw(*shape);
}

void Arcanoid::Ball::handleCollideWithAbstractRectangle(AbstractRectangle& actor)
{
    if (!actor.IsEnabled())
    {
        return;
    }

    float left = actor.GetPosition().getX() - actor.GetWidth() / 2;
    float right = actor.GetPosition().getX() + actor.GetWidth() / 2;
    float top = actor.GetPosition().getY() - actor.GetHeight() / 2;
    float bottom = actor.GetPosition().getY() + actor.GetHeight() / 2;

    float closestX = std::max(left, std::min(position.getX(), right));
    float closestY = std::max(top, std::min(position.getY(), bottom));

    float dx = position.getX() - closestX;
    float dy = position.getY() - closestY;
    Vector2D diff(dx, dy);

    if (diff.length() > radius)
    {
        return;
    }

    Vector2D normal(0, 0);
    if (std::abs(dx) > std::abs(dy)) {
        normal = (dx > 0) ? Vector2D(1, 0) : Vector2D(-1, 0);
    } else {
        normal = (dy > 0) ? Vector2D(0, 1) : Vector2D(0, -1);
    }

    reflect(normal);
    position = position + normal;

    actor.OnColission();
}

void Arcanoid::Ball::handleCollideWithWalls()
{
    if (position.getX() + 1 - radius <= 0 || position.getX() + radius >= Application::SCREEN_WIDTH)
    {
        velocity = {-velocity.getX(), velocity.getY()};
    }

    if (position.getY() + 1 - radius <= 0 || position.getY() + radius >= Application::SCREEN_HEIGHT)
    {
        velocity = {velocity.getX(), -velocity.getY()};
    }
}

void Arcanoid::Ball::reflect(const Vector2D& normal)
{
    float dotProduct = velocity.dot(normal);
    velocity = Vector2D(
        velocity.getX() - 2 * dotProduct * normal.getX(),
        velocity.getY() - 2 * dotProduct * normal.getY()
    );
}
