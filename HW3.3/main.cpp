#include <iostream>

void countSort(int*, int);

int main()
{
	int arr[]{ 21,15,19,18,23,12,18,18,19,23,12,20,15,22,21,18,19,20,12,16,20,14,17,13,10,23,19,14,10,22,19,12,24,23,22,15,13,22,18,18,11,23,24,17,10 };
	int size{ sizeof(arr) / sizeof(*arr) };

	std::cout << "Source array: ";
	for (int i{}; i < size; ++i) { std::cout << arr[i] << ' '; }
	std::cout << std::endl;

	countSort(arr, size);

	std::cout << "Sorted array: ";
	for (int i{}; i < size; ++i) { std::cout << arr[i] << ' '; }
	std::cout << std::endl;

	return EXIT_SUCCESS;
}

void countSort(int* arr, int size)
{
	int* arrPtr{ new int[14] {} };
	int value{};

	for (int i{}; i < size; ++i) { ++arrPtr[arr[i] - 10]; }

	for (int i{}; i < size; ++i)
	{
		if (arrPtr[value])
		{
			arr[i] = value + 10;
			--arrPtr[value];
		}
		else
		{
			++value;
			--i;
		}
	}
}