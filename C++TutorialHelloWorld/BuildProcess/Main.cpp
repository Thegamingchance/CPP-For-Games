#include "Config.hpp"
#include "Game.hpp"
#include <iostream>

int main()
{
	std::cout << "Jump Height: " << jumpHeight << std::endl;
	std::cout << "Jump Durration: " << durration << std::endl;

	Update();

	return 0;	
}