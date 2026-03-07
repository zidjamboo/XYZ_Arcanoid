#include "RunningGameState.h"

#include "../Application.h"

Arcanoid::RunningGameState::RunningGameState()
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

    blocks = new std::vector<Block*>();

    for (int row = 0; row < 2; ++row)
    {
        for (int column = 0; column < 10; ++column)
        {
            Vector2D position = {40.f + 80.f * static_cast<float>(column), 30.f + 60.f * static_cast<float>(row)};
            Block* block = new Block(position, 70, 50, sf::Color::Blue);
            blocks->push_back(block);
        }
    }
}

Arcanoid::RunningGameState::~RunningGameState()
{
    delete background;
    delete ball;
    delete platform;
    for (auto& block : *blocks)
    {
        delete block;
    }
}

void Arcanoid::RunningGameState::Update(const float& dt)
{
    ball->Move(dt);
    platform->Move(dt);
    ball->handleCollideWithAbstractRectangle(*platform);
    ball->handleCollideWithWalls();
    for (auto& block : *blocks)
    {
        ball->handleCollideWithAbstractRectangle(*block);
    }
}

void Arcanoid::RunningGameState::Draw(sf::RenderWindow& window) const
{
    background->Draw(window);
    ball->Draw(window);
    platform->Draw(window);
    for (auto& block : *blocks)
    {
        block->Draw(window);
    }
}
