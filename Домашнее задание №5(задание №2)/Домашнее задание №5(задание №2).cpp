// Домашнее задание №5(задание №2).cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
#include <algorithm>
#include <vector>
#include <set>
int main()
{
	std::vector<int> vec;
	std::set<int, std::greater<int>> my_set;
	int size;
	std::cout << "Number of vector elements:";
	std::cin >> size;
	std::cout << "We introduce vector elements:";
	std::cout << std::endl;
	while (true)
	{
		int a;
		std::cin >> a;
		vec.push_back(a);
		if (vec.size() == size)
		{
			break;
		}

	}
	std::cout << "Vector before removing duplicates and sorting:";
	for (const auto& el : vec)
	{
		std::cout << el << " ";
	}

	for (size_t i = 0; i < size; i++)
	{
		my_set.insert(vec[i]);
	}
	std::cout << std::endl;
	std::cout << "The resulting vector after inputting the elements:";

	for (const auto& elem : my_set)
	{
		std::cout << elem << " ";
	}
}




