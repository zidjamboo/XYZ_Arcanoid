#pragma once
#include "../Components/Background.h"

namespace Arcanoid
{
    class RunningGameState
    {
    public:
        RunningGameState(sf::RenderWindow& window);
        ~RunningGameState();

        RunningGameState(const RunningGameState& other) = delete;
        RunningGameState(RunningGameState&& other) noexcept = delete;

        RunningGameState& operator=(const RunningGameState& other) = delete;
        RunningGameState& operator=(RunningGameState&& other) noexcept = delete;

        void Update(float dt);
        void Draw() const;

    private:
        sf::RenderWindow& window;
        Background* background;
    };
}
