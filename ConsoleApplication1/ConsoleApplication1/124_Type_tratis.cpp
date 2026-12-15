#include <iostream>
#include <map>

using namespace std;

struct TmpStruct {
	int x = 0;
};

class TmpClass
{

};

int main_124()
{
	cout << boolalpha;

	cout << "== is_class == " << endl;
	cout << is_empty<TmpStruct>::value << endl;
	cout << is_empty<TmpClass>::value << endl;

	cout << "== is_array == " << endl;
	cout << is_array<TmpStruct>::value << endl;
	cout << is_array<map<int, double>>::value << endl;
	cout << is_array<int[3]>::value << endl;

	return 0;
}