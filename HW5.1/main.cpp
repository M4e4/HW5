#include <iostream>

void print_pyramid(int* arr, int size);

int main()
{
	int arr1[] { 1, 3, 6, 5, 9, 8 };
	int arr2[] { 94, 67, 18, 44, 55, 12, 6, 42, };
	int arr3[] { 16, 11, 9, 10, 5, 6, 8, 1, 2, 4 };

	print_pyramid(arr1, sizeof(arr1) / sizeof(*arr1));
	print_pyramid(arr2, sizeof(arr2) / sizeof(*arr2));
	print_pyramid(arr3, sizeof(arr3) / sizeof(*arr3));

	return EXIT_SUCCESS;
}

void print_pyramid(int* arr, int size)
{
	std::cout << "Array: ";

	for (int i{}; i < size; ++i) { std::cout << arr[i] << ' '; }

	std::cout << "\nPyramid: \n";
	std::cout << "0 root " << arr[0] << '\n';

	for (int i{ 1 }; i < size; ++i)
	{
		int level{};

		for (int j{ i }; j > 0; (j -= 1) /= 2) { ++level; }

		std::cout << level << (i % 2 ? " left" : " right") << '(' << arr[(i - 1) / 2] << ") " << arr[i] << '\n';
	}
	std::cout << '\n';
}
