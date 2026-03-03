#pragma once
#include "Platform.h"
#include "../Math/Vector2D.h"
#include "SFML/Graphics/CircleShape.hpp"
#include "SFML/Graphics/RenderWindow.hpp"

namespace Arcanoid
{
    class Ball
    {
    public:
        Ball(Vector2D position, Vector2D velocity, float radius);
        ~Ball();

        Ball(const Ball& other) = delete;
        Ball(Ball&& other) noexcept = delete;

        Ball& operator=(const Ball& other) = delete;
        Ball& operator=(Ball&& other) noexcept = delete;

        void Update(const float& dt);
        void Draw(sf::RenderWindow& window) const;

        void handleCollideWithPlatform(const Platform& platform);
    private:
        Vector2D position;
        Vector2D velocity;
        float radius;

        sf::CircleShape* shape;

        void reflect(const Vector2D& normal);
    };
}
