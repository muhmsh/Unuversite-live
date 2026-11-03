#include <cmath>
#include <iostream>

using namespace std;

int main() {
  int x;
  double y = 0.0;

  cout << "Please enter the value of x: ";
  cin >> x;

  switch (x) {
  case -5:
    y = (3 * x) - 7;
    break;

  case 2:
  case 5:
    y = 5 * pow(x, 2);
    break;

  case -4:
  case 4:
    y = x - (4 * pow(x, 3));
    break;

  default:
    cout << "The entered x value is not defined in the given intervals."
         << endl;
    return 1;
  }

  cout << "Entered x value: " << x << endl;
  cout << "Calculated y value: " << y << endl;

  return 0;
}
