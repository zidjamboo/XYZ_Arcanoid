#include "AbstractGameFinishState.h"

#include "../Application.h"
#include "../Components/Fonts.h"

Arcanoid::AbstractGameFinishState::AbstractGameFinishState(std::string* title)
{
    titleText = new sf::Text;
    titleText->setString(*title);
    titleText->setFont(Fonts::GetInstance().GetRobotoRegular());
    titleText->setFillColor(sf::Color::White);
    titleText->setCharacterSize(32);
    titleText->setOrigin({titleText->getGlobalBounds().width / 2, titleText->getGlobalBounds().height / 2});
    titleText->setPosition(Application::SCREEN_WIDTH / 2.f, Application::SCREEN_HEIGHT / 2.f - 100.f);

    questionText = new sf::Text;
    questionText->setString(L"Restart game?");
    questionText->setFont(Fonts::GetInstance().GetRobotoRegular());
    questionText->setFillColor(sf::Color::White);
    questionText->setCharacterSize(24);
    questionText->setOrigin({questionText->getGlobalBounds().width / 2, questionText->getGlobalBounds().height / 2});
    questionText->setPosition(Application::SCREEN_WIDTH / 2.f, Application::SCREEN_HEIGHT / 2.f - 50.f);

    menu = new RestartGameMenu({Application::SCREEN_WIDTH / 2.f, Application::SCREEN_HEIGHT / 2.f});
}

Arcanoid::AbstractGameFinishState::~AbstractGameFinishState()
{
    delete titleText;
    delete menu;
}

void Arcanoid::AbstractGameFinishState::Update(const float& dt)
{
    menu->Update(dt);
}

void Arcanoid::AbstractGameFinishState::Draw(sf::RenderWindow& window) const
{
    window.draw(*titleText);
    window.draw(*questionText);
    menu->Draw(window);
}
