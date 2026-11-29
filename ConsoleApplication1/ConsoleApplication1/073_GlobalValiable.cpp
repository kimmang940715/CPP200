#include <iostream>

using namespace std;

extern int g_number = 100;

int Func_1()
{
	return g_number++;
}

int Func_2()
{
	return g_number++;
}

int main_73()
{
	int number = g_number++;

	cout << "¸ŞÀÎ number : " << number << endl;
	cout << "Func1 number : " << Func_1() << endl;
	cout << "Func2 number : " << Func_2() << endl;

	return 0;
}