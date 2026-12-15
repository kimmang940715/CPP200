#include <iostream>

using namespace std;

class Base
{
public:
	void Display() { cout << "고려 16대왕 예종" << endl; }

};

class Derived : public Base
{
	public:
	void Display() { cout << "고려 17대왕 인종" << endl; }
};

int main_121()
{
	Derived child;
	child.Display();

	return 0;
}