#pragma once
#include "../Object.h"
#include "../Math/Vector2D.h"
#include "SFML/Graphics/RectangleShape.hpp"

namespace sf
{
    class RectangleShape;
}

namespace Arcanoid
{
    class AbstractRectangle : public Object
    {
    public:
        const Vector2D& GetPosition() const;
        const float& GetWidth() const;
        const float& GetHeight() const;
        const bool& IsEnabled() const;
        virtual void OnColission() = 0;
    protected:
        Vector2D position;
        float width, height;
        sf::RectangleShape* shape;
        bool enabled;

        AbstractRectangle(Vector2D position, float width, float height);
        ~AbstractRectangle() override;

        void SetEnabled(bool enabled);
    };
}
