#include "Fonts.h"
#include <cassert>

Arcanoid::Fonts::Fonts()
{
    robotoRegualr = new sf::Font;
    assert(robotoRegualr->loadFromFile("Resources\\Fonts\\Roboto-Regular.ttf"));
}

Arcanoid::Fonts::~Fonts()
{
    delete robotoRegualr;
}

Arcanoid::Fonts& Arcanoid::Fonts::GetInstance()
{
    static Fonts fonts;
    return fonts;
}

const sf::Font& Arcanoid::Fonts::GetRobotoRegular()
{
    return *robotoRegualr;
}
