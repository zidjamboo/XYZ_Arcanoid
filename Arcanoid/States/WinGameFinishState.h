#pragma once
#include "AbstractGameFinishState.h"

namespace Arcanoid
{
    class WinGameFinishState : public AbstractGameFinishState
    {
    public:
        WinGameFinishState();
        ~WinGameFinishState() override = default;
    };
}
