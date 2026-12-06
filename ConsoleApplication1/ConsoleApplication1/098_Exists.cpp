#include <iostream>
#include <filesystem>

using namespace std;
namespace fs = experimental::filesystem;

int main_98()
{
	if (fs::exists("c:\\Target") == true)
	{
		cout << "폴더가 존재합니다" << endl;
	}
	else
	{
		cout << "폴더가 없습니다 " << endl;
	}


	return 0;
}