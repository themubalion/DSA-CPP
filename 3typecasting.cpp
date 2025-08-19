#include <iostream>
using namespace std;

int main()
{
    double price = 100.34698489648;
    int newPrice = (int)price;
    cout << sizeof(newPrice) << endl;

    cout << price << endl
         << newPrice;
    return 0;
}