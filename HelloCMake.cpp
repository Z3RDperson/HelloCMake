// HelloCMake.cpp : Defines the entry point for the application.
//

#include "HelloCMake.h"

int main()
{
	std::cout << "TEST: HELLO CMAKE PROJECT!" << std::endl;

	std::cout << "What's your name? ";
	std::string name{};
	std::cin >> name;

	std::cout << "\nHELLO, " << name << " !" << std::endl;

	std::cin.get();
	return 0;
}
