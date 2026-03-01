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
    background = new Background(SCREEN_WIDTH, SCREEN_HEIGHT);
}

Arcanoid::Application::~Application()
{
    delete gameContext;
    delete background;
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

        background->Draw(windowRef);
        window->display();
    }
}
