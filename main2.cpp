#include <iostream>

int myPow(int x, int y)
{
	int result = 1;
	for (int i = 0; i < y; i++)
	{
		result *= x;
	}
	return result;
}

int main(int argc, char** argv)
{
	int arg[3][2]{ {5, 2}, {3, 3}, {4, 4} };
	for (int i{ 0 }; i < 3; i++)
	{
		std::cout << arg[i][0] << " в степени " << arg[i][1] << " = " << myPow(arg[i][0], arg[i][1]) << std::endl;
	}
		
	return 0;
}