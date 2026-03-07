#pragma once
#include <set>
#include <unordered_map>
#include <SFML/Graphics.hpp>

#include "State.h"
#include "../IDrawable.h"
#include "../IUpdatable.h"

namespace Arcanoid
{
    class IStateObject;
    class GameContext;

    class GameState : virtual public IDrawable, virtual public IUpdatable
    {
    public:
        GameState();
        ~GameState() override;

        GameState(const GameState& gameState) = delete;
        GameState(GameState&& gameState) noexcept = delete;

        GameState& operator=(const GameState& gameState) = delete;
        GameState& operator=(GameState&& gameState) = delete;

        void Update(const float& dt) override;
        void Draw(sf::RenderWindow& window) const override;

        void SetState(const State& state);
    private:
        IStateObject* currentState;
        std::unordered_map<State, IStateObject*>* statesMap;
    };
}
