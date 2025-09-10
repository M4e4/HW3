#include <iostream>

void margeSort(int*, int);

int main()
{
	int arr[]{ 24,66,20,79,30,16,19,62,94,59,0,7,59,90,84,60,95,62 };
	int size{ sizeof(arr) / sizeof(*arr) };

	std::cout << "Source array: ";
	for (int i{}; i < size; ++i) { std::cout << arr[i] << ' '; }
	std::cout << std::endl;

	margeSort(arr, size);

	std::cout << "Sorted array: ";
	for (int i{}; i < size; ++i) { std::cout << arr[i] << ' '; }
	std::cout << std::endl;

	return EXIT_SUCCESS;
}

void margeSort(int* arr, int size)
{
	if (size <= 1) { return; }

	int sizeL{ size >> 1 };
	int sizeR{ size - sizeL };

	int* arrL{ new int[sizeL] };
	int* arrR{ new int[sizeR] };

	for (int i{}; i < sizeL; ++i) { arrL[i] = arr[i]; }
	for (int i{}; i < sizeR; ++i) { arrR[i] = arr[i + sizeL]; }

	margeSort(arrL, sizeL);
	margeSort(arrR, sizeR);

	int* arrT{ new int[size] };
	int ia{}, ib{};

	for (int ic{}; ic < size; ++ic)
	{
		if (ia == sizeL)
		{
			arrT[ic] = arrR[ib];
			++ib;
		}
		else if (ib == sizeR)
		{
			arrT[ic] = arrL[ia];
			++ia;
		}
		else
		{
			if (arrL[ia] <= arrR[ib])
			{
				arrT[ic] = arrL[ia];
				++ia;
			}
			else
			{
				arrT[ic] = arrR[ib];
				++ib;
			}
		}
	}
	for (int i{}; i < size; ++i) { arr[i] = arrT[i]; }
}