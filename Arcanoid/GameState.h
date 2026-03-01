#pragma once
#include "GameContext.h"
#include "SFML/Graphics/RenderWindow.hpp"
#include "States/RunningGameState.h"
#include "States/State.h"

namespace Arcanoid
{
    class GameState
    {
    public:
        GameState(GameContext& gameContext, RunningGameState& runningGameState);
        ~GameState() = default;

        GameState(const GameState& gameState) = delete;
        GameState(GameState&& gameState) noexcept = delete;

        GameState& operator=(const GameState& gameState) = delete;
        GameState& operator=(GameState&& gameState) = delete;

        void Update(float& dt);
        void Draw() const;

    private:
        GameContext& gameContext;
        RunningGameState& runningGameState;
        State currentState;
    };
}
