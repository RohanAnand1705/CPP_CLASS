#include <iostream>
using namespace std;

int main()
{
    int quantity;
    float cost, total;

    cout << "Enter quantity purchased: ";
    cin >> quantity;

    cost = quantity * 100;

    if (cost > 1000)
    {
        total = cost - (cost * 0.10);
    }
    else
    {
        total = cost;
    }

    cout << "Total cost = " << total;
    return 0;
}
