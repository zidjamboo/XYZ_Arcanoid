#include "MenuItem.h"

#include "Fonts.h"
#include "SFML/Window/Keyboard.hpp"

Arcanoid::MenuItem::MenuItem(std::string&& name, Vector2D position, const std::function<void()>& callback)
    : position(position), callback(callback)
{
    this->name = std::move(name);
    nameText = new sf::Text;
    nameText->setString(this->name);
    nameText->setFont(Fonts::GetInstance().GetRobotoRegular());
    nameText->setCharacterSize(20);
    nameText->setPosition(
        position.getX() - nameText->getGlobalBounds().width / 2,
        position.getY() - nameText->getGlobalBounds().height / 2
    );
}

Arcanoid::MenuItem::~MenuItem()
{
    delete nameText;
}

void Arcanoid::MenuItem::Update(const float& dt)
{
    if ((sf::Keyboard::isKeyPressed(sf::Keyboard::Enter) || sf::Keyboard::isKeyPressed(sf::Keyboard::Space)) && isSelected())
    {
        callback();
    }
}

void Arcanoid::MenuItem::Draw(sf::RenderWindow& window) const
{
    nameText->setFillColor(selected ? sf::Color::Yellow : sf::Color::White);
    window.draw(*nameText);
}

void Arcanoid::MenuItem::setSelected(bool selected)
{
    this->selected = selected;
}

const bool& Arcanoid::MenuItem::isSelected() const
{
    return selected;
}
