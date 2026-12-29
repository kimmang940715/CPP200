
#include <iostream>

using namespace std;

int main()
{
    int data[] = { 10, 20, 30, 40 };

    for (int& i : data)
    {
        i += 10;
    }

    cout << "== for each == " << endl;

    for (const int i : data)
    {
        cout << i << ", ";
    }

    cout << endl;

    return 0;
}
