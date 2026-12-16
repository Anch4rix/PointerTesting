#pragma once
class Health
{
private:
	int m_CurrentHealth;
	int m_PlayerLives;
	int* m_LivesPointer;
public:
	Health(int health);
	int GetHealth();
	void TakeDamage(int dmg);
	void ShowHealth(int hp);
};

