#include <iostream>
using namespace std;
int main()
{
    int sum = 0;
    float avg;
    int i;
    for (i = 1; i <= 5; ++i)
    {
        sum = sum + i;
    }
    avg = sum / 5.0;
    cout << avg;
    return 0;
}
