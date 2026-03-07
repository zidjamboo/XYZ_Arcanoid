#include "AbstractMenu.h"

#include "SFML/Window/Keyboard.hpp"
#include "../Utils/KeyboardHelper.h"

Arcanoid::AbstractMenu::AbstractMenu(Vector2D position) : position(position)
{
    items = new std::vector<MenuItem*>;
}

Arcanoid::AbstractMenu::~AbstractMenu()
{
    for (auto& item : *items)
    {
        delete item;
    }

    delete items;
}

void Arcanoid::AbstractMenu::AddMenuItem(std::string&& name, Vector2D position, const std::function<void()>& callback) const
{
    MenuItem* item = new MenuItem(std::move(name), position, callback);

    if (std::empty(*items))
    {
        item->setSelected(true);
    }

    items->push_back(item);
}

void Arcanoid::AbstractMenu::NextItem()
{
    if (std::empty(*items))
    {
        return;
    }

    (*items)[selectedItemIndex]->setSelected(false);
    ++selectedItemIndex;
    if (selectedItemIndex >= static_cast<int>(items->size()))
    {
        selectedItemIndex = 0;
    }
    (*items)[selectedItemIndex]->setSelected(true);
}

void Arcanoid::AbstractMenu::PreviousItem()
{
    if (std::empty(*items))
    {
        return;
    }

    (*items)[selectedItemIndex]->setSelected(false);
    --selectedItemIndex;
    if (selectedItemIndex < 0)
    {
        selectedItemIndex = static_cast<int>(items->size()) - 1;
    }
    (*items)[selectedItemIndex]->setSelected(true);
}

void Arcanoid::AbstractMenu::Draw(sf::RenderWindow& window) const
{
    for (auto& item : *items)
    {
        item->Draw(window);
    }
}

void Arcanoid::AbstractMenu::Update(const float& dt)
{
    if (IsKeyPressed(sf::Keyboard::S) || IsKeyPressed(sf::Keyboard::Down))
    {
        NextItem();
    }

    if (IsKeyPressed(sf::Keyboard::W) || IsKeyPressed(sf::Keyboard::Up))
    {
        PreviousItem();
    }

    for (auto& item : *items)
    {
        item->Update(dt);
    }
}
