#include "GameState.h"

Arcanoid::GameState::GameState(GameContext& gameContext, RunningGameState& runningGameState) :
    gameContext(gameContext), runningGameState(runningGameState)
{
    currentState = State::RUNNIN_GAME;
}

void Arcanoid::GameState::Update(float& dt)
{
    if (currentState == State::RUNNIN_GAME)
    {
        runningGameState.Update(dt);
    }
}

void Arcanoid::GameState::Draw() const
{
    if (currentState == State::RUNNIN_GAME)
    {
        runningGameState.Draw();
    }
}
