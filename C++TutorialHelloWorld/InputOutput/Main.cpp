#include <iostream>

int main() 

{
	std::string Name;
	int Age;

	std::cout << "Hello, what is your name?" << std::endl;
	std::cin >> Name;

	std::cout << "Hello " << Name << ", how old are you?" << std::endl;
	std::cin >> Age;
	while (std::cin.fail())
	{
		std::cerr << "Invalid input for age. Please enter a valid integer." << std::endl;
		std::cin.clear(); // Clear the error flag
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard invalid input
		std::cin >> Age; // Try to read the age again
	}
	std::cout << "hmmm" << std::endl;

	std::cin.ignore();
	std::cin.get(); // Wait for user input before closing the console window

	std::cout << "damn " << Name << ", you are " << Age << " years old!" << std::endl;

	return 0;
}