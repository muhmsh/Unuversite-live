#include <iostream>
using namespace std;

int main()
{
    int a[3][3];
    int i, j;
    // input for the 2D array
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << "a[" << i << "][" << j << "]= ";
            cin >> a[i][j];
        }
    }
    // output for the 2D array
    cout << "the 2D array is : " << endl;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << "a[" << i << "][" << j << "]= " << a[i][j] << endl;
        }
    }

    return 0;
}