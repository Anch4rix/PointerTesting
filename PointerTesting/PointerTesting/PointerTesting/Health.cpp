#include "Health.h"
#include <iostream>

Health::Health(int health) : m_CurrentHealth(5)
{}

int Health::GetHealth()
{
	return m_CurrentHealth;
}

void Health::ShowHealth(int hp)
{
	m_CurrentHealth = hp;
	std::cout << "Lives: ";
	while (hp > 0)
	{
		std::cout << "!";
		hp -= 1;
	}
	std::cout << std::endl;
}

void Health::TakeDamage(int dmg)
{
	dmg = -1;
	m_CurrentHealth = dmg;
}