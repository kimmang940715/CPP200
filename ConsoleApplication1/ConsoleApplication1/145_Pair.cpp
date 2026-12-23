#include <iostream>
#include <string>

using namespace std;


int main_145()
{
	pair<string, int> data("¹óÁ¦ ±ÙÃÊ°í¿Õ", 13);
	cout << data.first << " " << data.second << "´ë¿Õ" << endl;

	return 0;
}