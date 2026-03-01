#include "Background.h"

Arcanoid::Background::Background(float sizeX, float sizeY)
{
    rectangle = new sf::RectangleShape();
    rectangle->setFillColor(sf::Color::Black);
    rectangle->setSize({sizeX, sizeY});
    rectangle->setPosition(0, 0);
}

Arcanoid::Background::~Background()
{
    delete rectangle;
}

void Arcanoid::Background::Draw(sf::RenderWindow& window) const
{
    window.draw(*rectangle);
}
