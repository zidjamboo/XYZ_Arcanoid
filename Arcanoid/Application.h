#pragma once
#include <map>
#include <SFML/Window/Window.hpp>

#include "GameContext.h"
#include "GameState.h"
#include "Components/Background.h"

namespace Arcanoid
{
    class Application
    {
    public:
        const char* GAME_NAME = "Arcanoid";
        static constexpr unsigned int SCREEN_WIDTH = 800;
        static constexpr unsigned int SCREEN_HEIGHT = 600;

        Application(const Application& application) = delete;
        Application(Application&& application) noexcept = delete;

        Application& operator=(const Application& application) = delete;
        Application& operator=(Application&& application) noexcept = delete;

        static Application& GetInstance();
        void Run();

    private:
        Application();
        ~Application();

        sf::RenderWindow* window;
        GameContext* gameContext;
        GameState* gameState;
        std::vector<void*>* objects;
    };
}
