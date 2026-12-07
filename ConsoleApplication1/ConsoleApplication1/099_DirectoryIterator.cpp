#include <iostream>
#include <filesystem>
#include <string>

using namespace std;
namespace fs = experimental::filesystem;

int main_99()
{
	string directory = "C:\\Program Files";

	for (auto& name  fs::directory_iterator(directory))
	{
		cout << name << '\n';
	}
	return 0;
}