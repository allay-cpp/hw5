#include <iostream>
#include <string>

void fibonacci(int x)
{
	std::cout << "Числа Фибоначчи: ";
	unsigned long long numbers[2]{ 0, 1 };
	for (int i{ 0 }; i < x; i++)
	{
		if (i > 1)
		{
			numbers[1] += numbers[0];
			numbers[0] = numbers[1] - numbers[0];
		}
		std::cout << (i == 0 ? numbers[0] : numbers[1]) << (i < x - 1 ? " " : "\n");
	}		
}

int main(int argc, char** argv)
{
	std::cout << "Введите число : ";
	int order{};
	std::cin >> order;
	fibonacci(order);
		
	return 0;
}