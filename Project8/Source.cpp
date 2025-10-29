#include "Header.hpp"

int main()
{
	int choice;
	srand(time(NULL));
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	while (true)
	{
		Menu();
		std::cout << "\n¬ведите 0 дл€ выхода, любое другое число - продолжить: ";
		std::cin >> choice;
		if (choice == 0)
		{
			break;
		}

	}

}