#include "RunningGameState.h"

#include "../Application.h"

Arcanoid::RunningGameState::RunningGameState(sf::RenderWindow& window) : window(window)
{
    background = new Background(Application::SCREEN_WIDTH, Application::SCREEN_HEIGHT);
}

Arcanoid::RunningGameState::~RunningGameState()
{
    delete background;
}

void Arcanoid::RunningGameState::Update(float dt)
{
}

void Arcanoid::RunningGameState::Draw() const
{
    background->Draw(window);
}
