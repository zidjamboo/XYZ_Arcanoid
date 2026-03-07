#pragma once

namespace Arcanoid
{
    class IUpdatable
    {
    public:
        virtual ~IUpdatable() = default;
        virtual void Update(const float& dt) = 0;
    };
}
