// ©2023, XYZ School. All rights reserved.
// Authored by Aleksandr Rybalka (polterageist@gmail.com)

#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>

#include "Application.h"

const std::string RESOURCES_PATH = "Resources/";

int main()
{
	Arcanoid::Application::GetInstance().Run();

	return 0;
}
