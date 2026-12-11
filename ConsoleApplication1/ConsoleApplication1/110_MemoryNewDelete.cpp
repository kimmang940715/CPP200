#include <iostream>

using namespace std;

class Info
{
public :
	Info() {
		data = new int;
		data_arr = new int[3];
	}

	~Info() {
		delete data;
		delete[] data_arr;
	}

	void Dispose()
	{
		delete data;
		delete[] data_arr;
	}

private :
	int* data;
	int* data_arr;
};

int main_110()
{
	Info* info = new Info();

	info->Dispose();
	delete info;

	return 0;
}