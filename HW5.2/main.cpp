#include <iostream>

class PyramidShell
{
private:
	int* arr;
	int size;
	int index;
public:
	PyramidShell(int* arr, int size) : arr{ arr }, size{ size }, index{} {}
	void print();
	void current();
	void left();
	void right();
	void up();
};

int main()
{
	int arr[] { 1, 3, 6, 5, 9, 8 };
	PyramidShell pyramid(arr, sizeof(arr) / sizeof(*arr));
	std::string command{};
	int i{};

	pyramid.print();

	while (command != "exit")
	{
		pyramid.current();

		std::cout << "Enter the command: ";
		std::cin >> command;

		if (command == "left")	pyramid.left();
		if (command == "right") pyramid.right();
		if (command == "up")	pyramid.up();
	}

	return EXIT_SUCCESS;
}

void PyramidShell::print()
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

void PyramidShell::current()
{
	if (!index)
	{
		std::cout << "You are here: 0 root " << arr[0] << '\n';
		return;
	}

	int level{};

	for (int i{ index }; i > 0; (i -= 1) /= 2) { ++level; }

	std::cout << "You are here: " << level << (index % 2 ? " left" : " right") << '(' << arr[(index - 1) / 2] << ") " << arr[index] << '\n';
}

void PyramidShell::left()
{
	int next{ 2 * index + 1 };

	if (next < size)
	{
		index = next;
		std::cout << "Ok\n";
	}
	else
	{
		std::cout << "Error! No left descendant\n";
	}
}

void PyramidShell::right()
{
	int next{ 2 * index + 2 };

	if (next < size)
	{
		index = next;
		std::cout << "Ok\n";
	}
	else
	{
		std::cout << "Error! No right descendant\n";
	}
}

void PyramidShell::up()
{
	if (index)
	{
		(index -= 1) /= 2;
		std::cout << "Ok\n";
	}
	else
	{
		std::cout << "Error! No parent\n";
	}
}