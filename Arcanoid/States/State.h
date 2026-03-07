#pragma once
#include <cstdint>

namespace Arcanoid
{
    enum class State : uint8_t
    {
        RUNNIN_GAME, WIN_GAME, LOSE_GAME, MAIN_MENU
    };
}
