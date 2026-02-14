#include <iostream>
using namespace std;

int main()
{
    int temp;

    cout << "Enter temperature: ";
    cin >> temp;

    if (temp >= 80)
        cout << "Activity: Swimming";
    else if (temp >= 60)
        cout << "Activity: Tennis";
    else if (temp >= 40)
        cout << "Activity: Golf";
    else
        cout << "Activity: Skiing";

    return 0;
}
