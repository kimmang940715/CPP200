#include <iostream>

using namespace std;

int Getone() { return 1; }

int Plus(int x, int y = Getone(), int z = 1)
{
	return x + y + z;
}

int main_122()
{
	int number1 = Plus(1);
	int number2 = Plus(1, 2);
	int number3 = Plus(1, 2, 3);	

	cout << "°á°ú°ª : " << number1 << ", " << number2 << ", " << number3 << endl;

	return 0;
}