#include <iostream>
#include "Health.h"
#include "Player.h"

int main()
{
	//Making name a memory address then referring back to it using the pointer name;

	void Player::AssignName(m_NamePointer);
	void Health::ShowHealth(m_PlayerLives);

	m_PlayerLives -= 1;
	ShowHealth(m_PlayerLives);

	std::cout << "Output lives: " << m_LivesPointer <<  " Output " << *m_LivesPointer << std::endl;

	std::cout << "Output name: " << m_PlayerName << std::endl;
}