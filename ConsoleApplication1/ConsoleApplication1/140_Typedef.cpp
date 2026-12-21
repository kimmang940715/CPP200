#include <iostream>

using namespace std;


enum State
{
	KOpen,
	KClose,
	KDisconnect
};

typedef State state_;

struct Status
{
	state_ machine1;
	state_ machine2;
} status_;

int main_140()
{
	status_.machine1 = KOpen;
	status_.machine2 = KDisconnect;

	cout << "상태 : " << status_.machine1 << endl;
	cout << "상태 : " << status_.machine2 << endl;
	return 0;
}