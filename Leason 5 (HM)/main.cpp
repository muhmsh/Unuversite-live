#include <iostream>
using namespace std;
int main()
{
    int value{}, sum{}, countrubut_nuber{};
    do
    {
        cout << "enter the number : " << endl;
        cin >> value;
        sum += value;
        countrubut_nuber++;
        cout << "sum is rigth now " << sum << endl;
    } while (sum <= 5000);
    cout << "the sum value is : " << sum << endl;
    cout << "the donation is done ✅" << endl;
    cout << " 👏 the number of contriput : " << countrubut_nuber << endl;

    return 0;
}