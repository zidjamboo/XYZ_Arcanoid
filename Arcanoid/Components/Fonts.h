#pragma once
#include "SFML/Graphics/Font.hpp"

namespace Arcanoid
{
    class Fonts
    {
    public:
        Fonts();
        ~Fonts();

        static Fonts& GetInstance();

        const sf::Font& GetRobotoRegular();
    private:
        sf::Font* robotoRegualr;
    };
}
