#include <iostream>
using namespace std;
int main()
{
    long y;
    cout << "enter the nember ? ";
    cin >> y;
    long i = 1;
    do
    {
        cout << i << endl;
        i++;
    } while (i <= y);
    return 0;
}