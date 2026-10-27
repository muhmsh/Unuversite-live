#include <iostream>
using namespace std;

enum days
{
  sturday = 1,
  sunday = 2,
  mondey = 3,
  thersday = 4,
  whensday = 5,
  thusday = 6,
  friday = 7,
};

int EnterNumber()
{
  short x;
  cout << "Enter The number ";
  cin >> x;
  return x;
}

int main()
{

  switch (EnterNumber())
  {
  case days::sturday:
    cout << "sturday";
    break;
  case days::sunday:
    cout << "sunday";
    break;
  case days::mondey:
    cout << "monday";
    break;
  case days::thersday:
    cout << "thersday";
    break;
  case days::whensday:
    cout << "whensday";
    break;
  case days::thusday:
    cout << "thusday";
    break;
  case days::friday:
    cout << "friday";
    break;
  default:
    cout << "Invalid choice, try again." << endl;
  }

  return 0;
}
