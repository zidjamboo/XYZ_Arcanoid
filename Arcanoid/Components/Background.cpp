#include "Background.h"

Background::Background(float sizeX, float sizeY)
{
    rectangle = new sf::RectangleShape();
    rectangle->setFillColor(sf::Color::Black);
    rectangle->setSize({sizeX, sizeY});
    rectangle->setPosition(0, 0);
}

Background::~Background()
{
    delete rectangle;
}

void Background::Draw(sf::RenderWindow& window) const
{
    window.draw(*rectangle);
}
