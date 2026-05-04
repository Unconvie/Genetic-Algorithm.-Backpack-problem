#pragma once // Защита от дублирования вызова
#include <vector>

struct Item
{
	Item(int aWeight, int aPrice);
	int weight;
	int price;
};

class Individual
{
public:
	std::vector<bool> genome;
	int score; // суммарная стоимость предметов набора
	Individual(int itemAmount);
};

class Backpack
{
public:
	Backpack(int aCapacity);
	void setContent(Individual *aContent);

private:
	Individual *content;
	int capacity;
};