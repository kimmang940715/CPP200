#include <iostream>

using namespace std;

auto func1 = []() {cout << "Lambda function" << endl; };
auto func2 = [](int x, int y)-> bool {return x < y;};

int main_165()
{ 
	int x = 2;
	
	auto func3 = [=](int y) { 
		func1(); 
		cout << "x + y = " << x + y << endl; 
		};

	func3(4);

	auto func4 = [=](int y) {return x * x + y * y; };
	cout << "x * x + y * y	 = " << func4(3) << endl;
	return 0;
}