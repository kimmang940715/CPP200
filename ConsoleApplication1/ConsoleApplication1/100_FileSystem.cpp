#include <iostream>
#include <fstream>
#include <filesystem>

using namespace std;
namespace fs = experimental::filesystem;

int main_100()
{
	fs::create_directory("temp");
	fs::copy("temp", "temp_copy");
	fs::remove("temp");
	fs::removw("temp_copy");

	return 0;
}