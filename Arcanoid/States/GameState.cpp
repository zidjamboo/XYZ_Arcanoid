#include "GameState.h"

#include <unordered_map>

#include "IStateObject.h"
#include "LoseGameFinishState.h"
#include "MainMenuState.h"
#include "RunningGameState.h"
#include "State.h"
#include "WinGameFinishState.h"

Arcanoid::GameState::GameState()
{
    statesMap = new std::unordered_map<State, IStateObject*>{
        {State::RUNNIN_GAME, new RunningGameState()},
        {State::WIN_GAME, new WinGameFinishState()},
        {State::LOSE_GAME, new LoseGameFinishState()},
        {State::MAIN_MENU, new MainMenuState()}
    };

    currentState = statesMap->find(State::MAIN_MENU)->second;
}

Arcanoid::GameState::~GameState()
{
    for (auto& pair : *statesMap)
    {
        delete pair.second;
    }
    delete statesMap;
}

void Arcanoid::GameState::Update(const float& dt)
{
    currentState->Update(dt);
}

void Arcanoid::GameState::Draw(sf::RenderWindow& window) const
{
    currentState->Draw(window);
}

void Arcanoid::GameState::SetState(const State& state)
{
    currentState = statesMap->find(state)->second;
}
