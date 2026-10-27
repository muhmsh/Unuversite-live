#include <iostream>
using namespace std;

int main()
{

    int x;
    cout << " enter x ";
    cin >> x;
    if (x < 0)
    {
        cout << "negative";
    }
    else if (x > 0)
    {
        cout << "positive ";
    }
    else
    {
        cout << " error" ;
    }
    return 0;
}
