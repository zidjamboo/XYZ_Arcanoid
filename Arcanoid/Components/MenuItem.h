#pragma once
#include <functional>
#include <string>

#include "../IDrawable.h"
#include "../IUpdatable.h"
#include "../Math/Vector2D.h"
#include "SFML/Graphics/Text.hpp"

namespace Arcanoid
{
    class MenuItem : virtual public IDrawable, virtual public IUpdatable
    {
    public:
        MenuItem(std::string&& name, Vector2D position, const std::function<void()>& callback);
        ~MenuItem() override;

        void Update(const float& dt) override;
        void Draw(sf::RenderWindow& window) const override;

        void setSelected(bool selected);
        const bool& isSelected() const;

    private:
        std::string name;
        Vector2D position;
        sf::Text* nameText;
        bool selected = false;
        std::function<void()> callback;
    };
}
