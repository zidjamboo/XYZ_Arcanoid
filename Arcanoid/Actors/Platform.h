#pragma once
#include "AbstractRectangle.h"
#include "IMovable.h"
#include "../IDrawable.h"
#include "../Math/Vector2D.h"
#include "SFML/Graphics/RenderWindow.hpp"

namespace Arcanoid
{
    class Platform : public AbstractRectangle, public IMovable, public IDrawable
    {
    public:
        Platform(Vector2D position, float width, float height, float velocity);

        Platform(const Platform& other) = delete;
        Platform(Platform&& other) = delete;

        Platform& operator=(const Platform& other) = delete;
        Platform& operator=(Platform&& other) = delete;

        void Move(const float& dt) override;
        void Draw(sf::RenderWindow& window) const override;
        void OnColission() override;

    private:
        float velocity;
    };
}
