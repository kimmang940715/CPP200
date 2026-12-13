#include <iostream>

using namespace std;

class Landload
{
public:
	void IamLandload() { cout << "나는 건물주입니다." << endl; }
};

class Tenant
{
public:
	void IamTenant() { cout << "나는 세입자입니다." << endl; }
};

class Nation : public Landload, public Tenant
{
public:
	void Who()
	{
		cout << "저는";

		if (i_landload == true)
		{
			IamLandload();
		}
		else
		{
			IamTenant();
		}

	};

public:
	bool is_landload;
};

int main_116()
{
	Nation nation;
	nation.is_landload = true;
	nation.Who();
	return 0;
}