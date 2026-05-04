#include "Backpack.h"
#include <iostream>
#include <random>

int main()
{
	// список всех предметов
	std::vector<Item> allItems;

	// шаг 1, заполнение первоначальной популяции рандомными особями из общего количества
	int populationSize = 50; // TODO ввод с клавиатуры
	std::vector<Individual> population;
	// беребираем всех особей популяции
	for (int i = 0; i < populationSize; i++)
	{
		// перебираем для каждой особи ее гены
		for (int j = 0; j < population[i].genome.size(); j++)
		{
			population[i].genome[j] = (rand() % 2); // ген = случайное число 0 или 1,
		}
	}

	// void Individual::removeItem(Item item)
	// {
	// 	int index = 0;
	// 	auto it = std::find(itemSet.begin(), itemSet.end(), item); // находим предмет в списке
	// 	if (it != itemSet.end())																	 // проверка есть ли предмет в списке
	// 	{
	// 		int index = distance(itemSet.begin(), it); // его индекс
	// 	}
	// 	if (index < itemSet.size())
	// 	{
	// 		itemSet.erase(itemSet.begin() + index); // удаляем по индексу
	// 	}
	// }
}