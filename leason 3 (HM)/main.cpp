#include <iostream>
using namespace std;
int main()
{
    int sum = 0;
    float avg;
    for (int i = 0; i <= 20; i++)
    {
        sum = sum + i;
        avg = (float) sum / 20;
    }
    cout << "sum = " << sum << endl;
    cout << "avg = " << avg << endl;

    return 0;
}