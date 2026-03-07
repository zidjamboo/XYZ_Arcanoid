#pragma once
#include "AbstractRectangle.h"
#include "../IDrawable.h"

namespace Arcanoid
{
    class Block : public AbstractRectangle, IDrawable
    {
    public:
        Block(Vector2D position, float width, float height, sf::Color color);
        void OnColission() override;
        void Draw(sf::RenderWindow& window) const override;
    };
}
