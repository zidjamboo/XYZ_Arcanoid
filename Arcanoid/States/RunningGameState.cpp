#include "RunningGameState.h"

#include "../Application.h"

Arcanoid::RunningGameState::RunningGameState(sf::RenderWindow& window) : window(window)
{
    background = new Background(Application::SCREEN_WIDTH, Application::SCREEN_HEIGHT);
    ball = new Ball(
        {Application::SCREEN_WIDTH / 2.f, Application::SCREEN_HEIGHT / 2.f},
        {100.f, 100.f},
        10.f
    );
}

Arcanoid::RunningGameState::~RunningGameState()
{
    delete background;
    delete ball;
}

void Arcanoid::RunningGameState::Update(const float& dt)
{
    ball->Update(dt);
}

void Arcanoid::RunningGameState::Draw() const
{
    background->Draw(window);
    ball->Draw(window);
}
