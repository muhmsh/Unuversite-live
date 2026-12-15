#include <iostream>
using namespace std;

int main()
{
    int a[3][3];
    int i, j;
    int b[2][3];
    // input for the 2D a array
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            cout << "a[" << i << "][" << j << "]= ";
            cin >> a[i][j];
        }
    }
    cout << "the 2D b array is : " << endl;
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
        {
            b[i][j] = a[i][j];
            cout << b[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}