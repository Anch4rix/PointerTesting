#include <iostream>

void AssignName(std::string* name);


int main()
{
	//Making name a memory address then referring back to it using the pointer name;
	std::string m_PlayerName;
	std::string* m_NamePointer = &m_PlayerName;
	int m_PlayerLives = 9999;
	int* m_LivesPointer = &m_PlayerLives;

	AssignName(m_NamePointer);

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