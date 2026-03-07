#include "Block.h"

Arcanoid::Block::Block(Vector2D position, float width, float height, sf::Color color): AbstractRectangle(position, width, height)
{
    shape -> setFillColor(color);
}

void Arcanoid::Block::OnColission()
{
    SetEnabled(false);
}

void Arcanoid::Block::Draw(sf::RenderWindow& window) const
{
    if (!IsEnabled())
    {
        return;
    }

    window.draw(*shape);
}
