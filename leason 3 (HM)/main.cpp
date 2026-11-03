#include <iostream>
using namespace std;
void usama_printing();
int main()
{
    long y;
    cout << "enter the nember ?" << endl;
    cin >> y;
    long long fact = 1;
    for (long i = 1; i <= y; i++)
    {
        if ((i % 2) == 0 && (i % 7) == 0){
            cout <<"i = " <<i << endl;
            fact = fact + i;
            usama_printing();
        }
    }
    cout << "fact = " << fact << endl;

    return 0;
}
void usama_printing(){
    cout << "osama kanjo fuck muhmsh"<< endl;
}