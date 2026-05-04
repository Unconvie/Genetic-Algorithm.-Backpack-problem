#include "Backpack.h"

// Item
Item::Item(int aWeight, int aPrice)
{
	weight = aWeight;
	price = aPrice;
}

// Individual
Individual::Individual(int itemAmount) : genome(itemAmount, false), score(0) // itemAmount предметов и все false, общая сумма = 0
{
}

// Backpack
Backpack::Backpack(int aCapacity)
{
	content = nullptr;
	capacity = aCapacity;
}

void Backpack::setContent(Individual *aContent)
{
	content = aContent;
}
