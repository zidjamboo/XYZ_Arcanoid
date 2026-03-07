#pragma once
#include "AbstractState.h"
#include "../Components/MainMenu.h"

namespace Arcanoid
{
    class MainMenuState : public AbstractState
    {
    public:
        MainMenuState();
        ~MainMenuState() override;

        void Draw(sf::RenderWindow& window) const override;
        void Update(const float& dt) override;

    private:
        MainMenu* menu;
    };
}
