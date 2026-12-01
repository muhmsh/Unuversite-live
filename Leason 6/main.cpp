#include <iostream>
using namespace std;
int main()
{
    int i;
    int a[5];
    for (i = 0; i < 5; i++)
    {
        cout << "a[" << i << "]= ";
        cin >> a[i];
    }
    cout << "the value of array is : " << endl;
    for (i = 0; i < 5; i++)
    {
        cout << "a[" << i << "]= " << a[i] << endl;
    }
    return 0;
}