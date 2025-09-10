#include <iostream>

void quickSort(int*, int);

int main()
{
	int arr[]{ 24,66,20,79,30,16,19,62,94,59,0,7,59,90,84,60,95,62 };
	int size{ sizeof(arr) / sizeof(*arr) };

	std::cout << "Source array: ";
	for (int i{}; i < size; ++i) { std::cout << arr[i] << ' '; }
	std::cout << std::endl;

	quickSort(arr, size);

	std::cout << "Sorted array: ";
	for (int i{}; i < size; ++i) { std::cout << arr[i] << ' '; }
	std::cout << std::endl;

	return EXIT_SUCCESS;
}

void quickSort(int* arr, int size)
{
	if (size <= 1) { return; }

	int left{};
	int right{ size - 1 };
	int pivot{ arr[size >> 1] };

	while (true)
	{
		while (arr[left] < pivot) { ++left; }
		while (arr[right] > pivot) { --right; }

		if (left >= right) { break; }

		int temp{ arr[left] };
		arr[left] = arr[right];
		arr[right] = temp;

		++left;
		--right;
	}

	int* arrL{ new int[left] };
	int* arrR{ new int[size - left] };

	for (int i{}; i < left; ++i) { arrL[i] = arr[i]; }
	for (int i{}; i < size - left; ++i) { arrR[i] = arr[left + i]; }

	quickSort(arrL, left);
	quickSort(arrR, size - left);

	for (int i{}; i < left; ++i) { arr[i] = arrL[i]; }
	for (int i{}; i < size - left; ++i) { arr[left + i] = arrR[i]; }

	delete[] arrL;
	delete[] arrR;
}