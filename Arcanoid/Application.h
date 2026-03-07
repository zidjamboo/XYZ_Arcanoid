#pragma once
#include <SFML/Window/Window.hpp>

#include "GameContext.h"
#include "States/GameState.h"

namespace sf
{
    class RenderWindow;
}

namespace Arcanoid
{
    class Object;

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
        void Exit();

        GameContext& GetGameContext() const;
        GameState& GetGameState() const;

    private:
        Application();
        ~Application();

        sf::RenderWindow* window;
        GameContext* gameContext;
        GameState* gameState;
        std::vector<Object*>* objects;
    };
}
