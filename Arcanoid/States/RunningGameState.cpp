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
    platform = new Platform(
        {Application::SCREEN_WIDTH / 2.f, 500.f},
        150.f,
        20.f,
        300.f
    );
}

Arcanoid::RunningGameState::~RunningGameState()
{
    delete background;
    delete ball;
    delete platform;
}

void Arcanoid::RunningGameState::Update(const float& dt)
{
    ball->Update(dt);
    platform->Update(dt);
    ball->handleCollideWithPlatform(*platform);
}

void Arcanoid::RunningGameState::Draw() const
{
    background->Draw(window);
    ball->Draw(window);
    platform->Draw(window);
}
