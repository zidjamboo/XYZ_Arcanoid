#include "MainMenuState.h"
#include "../Application.h"

Arcanoid::MainMenuState::MainMenuState()
{
    menu = new MainMenu({Application::SCREEN_WIDTH / 2.f, Application::SCREEN_HEIGHT / 2.f});
}

Arcanoid::MainMenuState::~MainMenuState()
{
    delete menu;
}

void Arcanoid::MainMenuState::Draw(sf::RenderWindow& window) const
{
    menu->Draw(window);
}

void Arcanoid::MainMenuState::Update(const float& dt)
{
    menu->Update(dt);
}
