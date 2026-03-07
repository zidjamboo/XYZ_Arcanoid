#include "Application.h"

#include <unordered_map>
#include <SFML/System/Sleep.hpp>
#include <SFML/Window/Event.hpp>

#include "SFML/Graphics/RenderWindow.hpp"
#include "States/RunningGameState.h"
#include "States/WinGameFinishState.h"
#include "Utils/KeyboardHelper.h"

namespace Arcanoid
{
    class RunningGameState;
}

Arcanoid::Application& Arcanoid::Application::GetInstance()
{
    static Application application;
    return application;
}

Arcanoid::Application::Application()
{
    window = new sf::RenderWindow(sf::VideoMode(SCREEN_WIDTH, SCREEN_HEIGHT), GAME_NAME);
    gameContext = new GameContext();
    objects = new std::vector<Object*>();

    gameState = new GameState();
}

Arcanoid::Application::~Application()
{
    delete window;
    delete gameContext;
    delete gameState;

    for (auto& object : *objects)
    {
        delete object;
    }

    delete objects;
}

void Arcanoid::Application::Run()
{
    sf::Clock clock;
    float lastTime = clock.getElapsedTime().asSeconds();
    float currentTime, deltaTime;

    sf::RenderWindow& windowRef = *window;
    while (windowRef.isOpen())
    {
        sf::sleep(sf::milliseconds(16));

        sf::Event event;
        while (windowRef.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                windowRef.close();
        }

        currentTime = clock.getElapsedTime().asSeconds();
        deltaTime = currentTime - lastTime;
        lastTime = currentTime;

        gameState->Update(deltaTime);
        gameState->Draw(*window);
        window->display();
        HandleKeysUnpress();
    }
}

void Arcanoid::Application::Exit()
{
    window->close();
}

Arcanoid::GameContext& Arcanoid::Application::GetGameContext() const
{
    return *gameContext;
}

Arcanoid::GameState& Arcanoid::Application::GetGameState() const
{
    return *gameState;
}
