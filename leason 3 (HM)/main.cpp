#include <iostream>
using namespace std;
int main()
{
    int y;
    cout << "enter the nember ?" << endl;
    cin >> y;
    int fact = 1;
    for (int i = 1; i <= y; i++)
    {
        fact = fact * i;
    }
    cout << "fact = " << fact << endl;

    return 0;
}