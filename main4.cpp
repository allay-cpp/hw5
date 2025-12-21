#include <iostream>
#include <string>

long long fibonacci(int x)
{
	return x < 3 ? static_cast<long long>(x) - 1 : fibonacci(x - 2) + fibonacci(x - 1);	
}

int main(int argc, char** argv)
{
	std::cout << "Введите число : ";
	int order{};
	std::cin >> order;

	std::cout << "Числа Фибоначчи: ";
	std::string strFibonacci{ "" };
	for (int i{ 1 }; i <= order; i++)
	{
		strFibonacci += std::to_string(fibonacci(i)) + (i < order ? " " : "");
	}
	std::cout << strFibonacci << std::endl;
		
	return 0;
}