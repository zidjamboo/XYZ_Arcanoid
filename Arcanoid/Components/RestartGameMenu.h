#pragma once
#include "AbstractMenu.h"

namespace Arcanoid
{
    class RestartGameMenu : public AbstractMenu
    {
    public:
        RestartGameMenu(Vector2D position);
        ~RestartGameMenu();
    };
}
