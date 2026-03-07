#pragma once
#include "AbstractState.h"
#include "IStateObject.h"
#include "../Components/MenuItem.h"
#include "../Components/RestartGameMenu.h"
#include "SFML/Graphics/Text.hpp"

namespace Arcanoid
{
    class AbstractGameFinishState : public AbstractState
    {
    public:
        AbstractGameFinishState(std::string* title);
        ~AbstractGameFinishState() override;

        void Update(const float& dt) override;
        void Draw(sf::RenderWindow& window) const override;

    private:
        RestartGameMenu* menu;
        sf::Text* titleText;
        sf::Text* questionText;
    };
}
