#include <iostream>
#include <string>

using namespace std;

class Ondal {
public :
	friend void GetYear(Ondal ondal)
	{
		cout << "아단성 전투 연도 : " << ondal.year_ << endl;
	}

	void SetYear(int year) { this->year_ = year; }

private:
	int year_;
};

int main_119()
{
	Ondal ondal;
	ondal.SetYear(590);

	GetYear(ondal);

	return 0;
}