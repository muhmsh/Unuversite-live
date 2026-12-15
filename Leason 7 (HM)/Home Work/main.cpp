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
        if (max < a[i])
        {
            max = a[i];
        }
    }
    // ترتيب ال مصفوفة
    for (i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    cout << "the tedy the array after sorting is : " << endl;
    for (i = 0; i < n; i++)
    {
        cout << "a[" << i << "]= " << a[i] << endl;
    }
    return 0;
}