#pragma once
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/RectangleShape.hpp>

namespace Arcanoid
{
    class Background
    {
    public:
        Background(float sizeX, float sizeY);
        ~Background();

        Background(const Background& background) = delete;
        Background(Background&& background) noexcept = delete;

        Background& operator=(const Background& background) = delete;
        Background& operator=(Background&& background) noexcept = delete;

        void Draw(sf::RenderWindow& window) const;
    private:
        sf::RectangleShape* rectangle;
    };
}
