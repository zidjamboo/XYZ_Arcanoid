#pragma once
#include <vector>

#include "MenuItem.h"
#include "../IDrawable.h"
#include "../Object.h"

namespace Arcanoid
{
    class AbstractMenu : public Object, virtual IDrawable, virtual public IUpdatable
    {
    public:
        AbstractMenu(Vector2D position);
        ~AbstractMenu() override;

        void Draw(sf::RenderWindow& window) const override;
        void Update(const float& dt) override;

    protected:
        void AddMenuItem(std::string&& name, Vector2D position, const std::function<void()>& callback) const;

    private:
        Vector2D position;
        std::vector<MenuItem*>* items;
        int selectedItemIndex = 0;

        void NextItem();
        void PreviousItem();
    };
}
