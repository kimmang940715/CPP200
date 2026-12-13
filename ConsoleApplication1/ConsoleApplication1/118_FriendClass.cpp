#include <iostream>
#include <string>

using namespace std;

class GoodKing;
class BadKing;

class Info
{
	friend class GoodKing;

public:
	Info() {};

private:
	string achieve;
};

class GoodKing : Info
{
public :
	GoodKing() { achieve = "백제 중흥 군주 근초고왕"; };
	void DIsplay()
	{
		cout << achieve << endl;
	}
};

class BadKing : public Info
{
public :
	BadKing() {};
	void DIsplay()
	{
		//cout << achieve << endl; // 에러
	}
};

int main_118()
{
	GoodKing king1;
	king1.DIsplay();

	BadKing king2;
	king2.DIsplay();

	return 0;
}