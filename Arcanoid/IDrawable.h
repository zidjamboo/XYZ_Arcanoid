#pragma once
#include "SFML/Graphics/RenderWindow.hpp"

class IDrawable
{
public:
    virtual ~IDrawable() = default;
    virtual void Draw(sf::RenderWindow& window) const = 0;
};
