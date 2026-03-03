#pragma once
#include "../Math/Vector2D.h"
#include "SFML/Graphics/RectangleShape.hpp"
#include "SFML/Graphics/RenderWindow.hpp"

namespace Arcanoid
{
    class Platform
    {
    public:
        Platform(Vector2D position, float width, float height, float velocity);
        ~Platform();

        Platform(const Platform& other) = delete;
        Platform(Platform&& other) = delete;

        Platform& operator=(const Platform& other) = delete;
        Platform& operator=(Platform&& other) = delete;

        void Update(const float& dt);
        void Draw(sf::RenderWindow& window) const;

        const Vector2D& getPosition() const;
        const float& getWidth() const;
        const float& getHeight() const;

    private:
        Vector2D position;
        float width, height, velocity;
        sf::RectangleShape* shape;
    };
}
