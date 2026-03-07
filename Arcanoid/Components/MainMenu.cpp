#include "MainMenu.h"

#include "../Application.h"

Arcanoid::MainMenu::MainMenu(Vector2D position) : AbstractMenu(position)
{
    AddMenuItem(sf::String(L"Start game"), {position.getX() + 0.f, position.getY() + 0.f}, []
    {
        Application::GetInstance().GetGameState().SetState(State::RUNNIN_GAME);
    });
    AddMenuItem(sf::String(L"Exit"), {position.getX() + 0.f, position.getY() + 30.f}, []
    {
        Application::GetInstance().Exit();
    });
}

Arcanoid::MainMenu::~MainMenu()
{
}
