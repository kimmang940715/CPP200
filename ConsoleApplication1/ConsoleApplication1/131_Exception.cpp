#include <iostream>
#include <vector>

using namespace std;

int main_131()
{
	vector<int> data;
	int number = 0;

	try
	{
		number = data.at(10);
	}
	catch (exception e)
	{
		cout << e.what() << endl;
	}

	return 0;
}