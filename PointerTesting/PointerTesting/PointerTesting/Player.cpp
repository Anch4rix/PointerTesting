#include "Player.h"
#include <iostream>

void Player::Initialise(Health& currentHealth, int x, int y)
{}

void Player::AssignName(std::string name)
{
	std::cout << "Please put a name: \n";
	std::cin >> name;
	m_name = name;
}

std::string Player::GetName()
{
	return m_name;
}

void Player::GetPosition(int& x, int& y)
{
	m_x = x;
	m_y = y;
}

void Player::SetPosition(int x, int y)
{

}