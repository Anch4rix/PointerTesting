#pragma once
#include <string>
class Health;
class Player
{
private:
	int m_x;
	int m_y;
	bool m_isDead;
	std::string m_name;
	Health* m_CurrentHealth;
	std::string m_PlayerName;
	std::string* m_NamePointer;
public:
	void Initialise(Health& currentHealth, int x, int y);
	void AssignName(std::string name);
	std::string GetName();
	void GetPosition(int&, int&);
	void SetPosition(int, int);
	bool GetIsDead();
	void KillPlayer();
	void TakeDamage(int);
	void ShowHealth();
};

