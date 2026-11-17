#include <iostream>
using namespace std;

int main()
{
    int value{}, sum{};
    do
    {
        cout << "enter the number : " << endl;
        cin >> value;
        sum += value;
    } while (value != 0);
    cout << "the sum value is : " << sum;

    return 0;
}