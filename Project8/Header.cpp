#include "Header.hpp"

const int wagons = 18, seats = 36;
bool train[wagons][seats];

void Menu()
{
	int choice;
	std::cout << "\nУправление поездом";
	
	do
	{

		std::cout << "\n1 - Вывод информации о местах, 2 - заполнить пустыми, 3 - заполнить рандомно, 4 - редактирование мест: ";
		std::cin >> choice;

		if (choice > 4 && choice < 0)
		{
			std::cout << "\nНекорректный ввод!\n";
		}
	} while (choice > 4 && choice < -1);

	if (choice == 1)
	{
		Output();
	}
	else if (choice == 2)
	{
		FillZero();
		do
		{
			std::cout << "Желаете вывести информацию? 1 - да, 2 - нет:";
			std::cin >> choice;
		} while (choice != 1 && choice != 2);
		if (choice == 1)
		{
			Output();
		}
	}
	else if (choice == 3)
	{
		FillRandom();
		do
		{
			std::cout << "Желаете вывести информацию? 1 - да, 2 - нет:";
			std::cin >> choice;
		} while (choice != 1 && choice != 2);
		if (choice == 1)
		{
			Output();
		}
	}
	else if (choice == 4)
	{
		Edit();
	}
	
}

void FillZero()
{
	for (int i = 0; i < wagons; i++)
	{
		for (int j = 0; j < seats; j++)
		{
			train[i][j] = 0;
		}
	}
}

void FillRandom()
{
	for (int i = 0; i < wagons; i++)
	{
		for (int j = 0; j < seats; j++)
		{
			train[i][j] = rand() % 2;
		}
	}
}

void Edit()
{
	int wagon, seat;
	int choice;
	while (true)
	{
		std::cout << "\nТекущий статус сидений:\n";

		Output();

		do
		{
			std::cout << "\nВведите номер вагона: ";
			std::cin >> wagon;
			if (wagon > wagons && wagon < 0)
			{
				std::cout << "\nНекорректный ввод!\n";
			}
		} while (wagon > wagons && wagon < 0);

		do
		{
			std::cout << " \nВведите сидение для изменения: ";
			std::cin >> seat;
			if (seat-1 > seats && seat-1 < 0)
			{
				std::cout << "\nНекорректный ввод!\n";
			}
		} while (seat-1 > seats && seat-1 < 0);
		if (train[wagon - 1][seat - 1] == 1)
		{
			train[wagon - 1][seat - 1] = 0;
		}
		else
		{
			train[wagon-1][seat-1] = 1;
		}


		std::cout << "\n 0 - выйти, любое другое число - продолжить: ";
		std::cin >> choice;

		if (choice == 0)
		{
			break;
		}
	}
}

int TotalEmpts()
{
	int totalEmpty = 0;

	for (int i = 0; i < wagons; i++)
	{
		for (int j = 0; j < seats; j++)
		{
			if (train[i][j] == 0)
			{
				totalEmpty++;
			}
		}
	}
	return totalEmpty;
}

int WagonEmpts(int wagon)
{
	int wagonEmpty = 0;
	for (int i = 0; i < seats; i++)
	{
		if (train[wagon][i] == 0)
		{
			wagonEmpty++;
		}
	}
	return wagonEmpty;
}


void Output()
{
	for (int i = 0; i < wagons; i++)
	{
		for (int j = 0; j < seats; j++)
		{
			if (j == seats / 2)
			{
				std::cout << "\n";
			}
			std::cout << train[i][j] << ' ';
		}
		
		std::cout << "\nПустые места: " << WagonEmpts(i) << "\n\n";
	}

	std::cout << "\nКоличество путсых мест: " << TotalEmpts() << "\n";

}
