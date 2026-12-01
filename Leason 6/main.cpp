#include <iostream>
using namespace std;
int main()
{
    int i, n, max = 0;
    cout << "enter the size of array : " << endl;
    cin >> n;
    int a[n];
    for (i = 0; i < n; i++)
    {
        cout << "a[" << i << "]= ";
        cin >> a[i];
    }
    for (i = 0; i < n; i++)
    {
        if (max < a[i])
        {
            max = a[i];
        }
    }
    cout << "the max number is : " << max;
    return 0;
}