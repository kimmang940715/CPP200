#include <iostream>

using namespace std;

struct Data1_1
{
	int number;
};

struct Data2_2
{
	Data1_1 data1;

	int number;
} data2;

int main_91()
{
	Data1_1 data1 = {};
	Data2_2 data2{ data1, 10 };

	cout << "Data1 number : " << data2.data1.number << endl;
	cout << "Data2 number : " << data2.number << endl;

	return 0;
}