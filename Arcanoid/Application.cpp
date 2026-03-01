#include "Application.h"

#include <SFML/System/Sleep.hpp>
#include <SFML/Window/Event.hpp>

Arcanoid::Application& Arcanoid::Application::GetInstance()
{
    static Application application;
    return application;
}

Arcanoid::Application::Application()
{
    window = new sf::RenderWindow(sf::VideoMode(SCREEN_WIDTH, SCREEN_HEIGHT), GAME_NAME);
    gameContext = new GameContext();
    objects = new std::vector<void*>();

    RunningGameState* runningGameState = new RunningGameState(*window);
    objects->push_back(runningGameState);

    gameState = new GameState(*gameContext, *runningGameState);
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
        gameState->Draw();
        window->display();
    }
}
