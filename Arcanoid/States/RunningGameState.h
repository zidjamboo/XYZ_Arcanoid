#pragma once
#include "AbstractState.h"
#include "IStateObject.h"
#include "../Actors/Ball.h"
#include "../Actors/Block.h"
#include "../Actors/Platform.h"
#include "../Components/Background.h"

namespace Arcanoid
{
    class RunningGameState : public AbstractState
    {
    public:
        RunningGameState();
        ~RunningGameState() override;

        RunningGameState(const RunningGameState& other) = delete;
        RunningGameState(RunningGameState&& other) noexcept = delete;

        RunningGameState& operator=(const RunningGameState& other) = delete;
        RunningGameState& operator=(RunningGameState&& other) noexcept = delete;

        void Update(const float& dt) override;
        void Draw(sf::RenderWindow& window) const override;

    private:
        Background* background;
        Ball* ball;
        Platform* platform;
        std::vector<Block*>* blocks;
    };
}
