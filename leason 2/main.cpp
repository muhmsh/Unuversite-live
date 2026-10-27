#include <iostream>
using namespace std;
int main (){
    float f, c;
    cout << "Enter the temperature fahranheit : ";
    cin >> f;
    if (f < -32 || f > 212)
    {
      cout << "temperature is out of range";
    }
    else
    {
      c = (f - 32) * 5.0 / 9.0; if (c >= 15 && c <= 25)
        cout << "good";
      else
        cout << "the c is = " << c << endl << "bad";

    }
    return 0;
}
