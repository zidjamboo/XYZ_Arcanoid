#include "RestartGameMenu.h"

#include "../Application.h"
#include "../States/GameState.h"

Arcanoid::RestartGameMenu::RestartGameMenu(Vector2D position) : AbstractMenu(position)
{
    AddMenuItem(sf::String(L"Yes"), {position.getX() + 0.f, position.getY() + 0.f}, []
    {
        Application::GetInstance().GetGameState().SetState(State::RUNNIN_GAME);
    });
    AddMenuItem(sf::String(L"No"), {position.getX() + 0.f, position.getY() + 30.f}, []
    {

    });
}

Arcanoid::RestartGameMenu::~RestartGameMenu()
{
}
