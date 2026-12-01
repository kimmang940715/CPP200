#include <iostream>

using namespace std;

enum Status
{
	normal = 0,
	abnoremal,
	disconnect = 100,
	close
};

int main_79()
{
	Status number = close;

	if (number == Status::normal)
	{
		cout << "Status : normal" << endl;
	}
	else if (number == abnoremal)
	{
		cout << "Status : abnoral" << endl;
	}
	else if (number == 101)
	{
		cout << "Status : disconnect" << endl;
	}
	else
	{
		cout << "Status : close" << endl;
	}

	return 0;
}