#include <iostream>
#include <vector>

using namespace std;

class TempClss
{
public:
	TempClass()
	{
		cout << "생성자 호출" << endl;
	};

	~TempClass()
	{
		cout << "소멸자 호출" << endl;
	};
};

int main_109()
{
	TempClass* temp_class = new TempClass();
	delete temp_class;
	temp_class = nullptr;

	return 0;
}