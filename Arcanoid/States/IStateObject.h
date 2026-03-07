#pragma once
#include "../IDrawable.h"
#include "../IUpdatable.h"

namespace Arcanoid
{
    class IStateObject : virtual public IDrawable, virtual public IUpdatable
    {
    public:
        virtual ~IStateObject() = default;
    };
}
