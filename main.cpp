#include "Backpack.h"
#include <iostream>
#include <random>
#include <utility>

int main()
{
	// список всех предметов
	std::vector<Item> allItems;
	int backpackCapacity = 120;
	Backpack backpack = Backpack(backpackCapacity);
	std::pair<int, int> weightRange = {3, 30};
	std::pair<int, int> priceRange = {10, 65};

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

	// шаг 2, создание случайных особей (наборы предметов)
	std::random_device rd;	// obtain a random number from hardware
	std::mt19937 gen(rd()); // seed the generator
	std::uniform_int_distribution<> rdWeight(weightRange.first, weightRange.second);
	std::uniform_int_distribution<> rdPrice(weightRange.first, weightRange.second);
	for (int i = 0; i < populationSize; i++)
	{
		// случайный вес
		int weight = rdWeight(gen);
		// случайная цена
		int price = rdPrice(gen);
		// создание предмета
		allItems[i] = Item(weight, price);
	}

	// дебаг ввод предметов
	for (int i = 0; i < populationSize; i++)
	{
		std::cout << "Предмет " << i << ", цена: " << allItems[i].price << ", вес: " << allItems[i].weight << std::endl;
	}

	// шаг 3, считаем score (суммарная стоимость предметов особи) и общий вес всех предметов особи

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