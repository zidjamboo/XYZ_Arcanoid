#pragma once

namespace Arcanoid
{
    class IMovable
    {
    public:
        virtual ~IMovable() = default;
        virtual void Move(const float& dt) = 0;
    };
}
