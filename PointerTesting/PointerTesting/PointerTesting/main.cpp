#include <iostream>

void AssignName(std::string* name);
void ShowHealth(int &health);

int main()
{
	//Making name a memory address then referring back to it using the pointer name;
	std::string m_PlayerName;
	std::string* m_NamePointer = &m_PlayerName;
	int m_PlayerLives = 5;
	int* m_LivesPointer = &m_PlayerLives;

	AssignName(m_NamePointer);
	ShowHealth(m_PlayerLives);

	std::cout << "Output name: " << m_PlayerName << std::endl;
	std::cout << "Output &name: " << &m_PlayerName << std::endl;

	std::cout << "Output pName: " << m_NamePointer << std::endl;
	std::cout << "Output *pName: " << *m_NamePointer << std::endl;
}


void AssignName(std::string* name)
{
	std::cout << "Please put a name: \n";
	std::cin >> *name;
}

void ShowHealth(int &health)
{
	std::cout << "Lives: ";
	while (health > 0)
	{
		std::cout << "!";
		health -= 1;
	}
	std::cout << std::endl;
}