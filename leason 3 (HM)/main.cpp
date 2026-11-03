#include <iostream>
using namespace std;
int main()
{
    long y;
    cout << "enter the nember ?" << endl;
    cin >> y;
    long long fact = 1;
    for (long i = 1; i <= y; i++)
    {
        fact = fact * i;
    }
    cout << "fact = " << fact << endl;

    return 0;
}