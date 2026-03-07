#pragma once
#include "AbstractMenu.h"

namespace Arcanoid
{
    class MainMenu : public AbstractMenu
    {
    public:
        MainMenu(Vector2D position);
        ~MainMenu() override;
    };
}
