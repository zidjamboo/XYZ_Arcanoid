#pragma once
#include "IStateObject.h"
#include "../Object.h"
#include "SFML/Graphics/RenderWindow.hpp"

namespace Arcanoid
{
    class AbstractState : public Object, virtual public IStateObject, virtual public IDrawable, virtual public IUpdatable
    {
    public:
        AbstractState() = default;
    };
}
