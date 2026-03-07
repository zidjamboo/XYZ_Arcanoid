#include "WinGameFinishState.h"

Arcanoid::WinGameFinishState::WinGameFinishState() : AbstractGameFinishState(new std::string("You win!"))
{
}
