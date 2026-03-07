#pragma once
#include "Platform.h"
#include "../Math/Vector2D.h"
#include "SFML/Graphics/CircleShape.hpp"
#include "SFML/Graphics/RenderWindow.hpp"

namespace Arcanoid
{
    class Ball : public Object, public IMovable, public IDrawable
    {
    public:
        Ball(Vector2D position, Vector2D velocity, float radius);
        ~Ball() override;

        Ball(const Ball& other) = delete;
        Ball(Ball&& other) noexcept = delete;

        Ball& operator=(const Ball& other) = delete;
        Ball& operator=(Ball&& other) noexcept = delete;

        void Move(const float& dt) override;
        void Draw(sf::RenderWindow& window) const override;

        void handleCollideWithAbstractRectangle(AbstractRectangle& actor);
        void handleCollideWithWalls();
    private:
        Vector2D position;
        Vector2D velocity;
        float radius;

        sf::CircleShape* shape;

        void reflect(const Vector2D& normal);
    };
}
