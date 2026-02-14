#include <iostream>
using namespace std;

int main()
{
    float salary, raise;
    int rating;

    cout << "Enter current annual salary: ";
    cin >> salary;

    cout << "Enter performance rating (1-Excellent, 2-Good, 3-Poor): ";
    cin >> rating;

    if (rating == 1)
        raise = salary * 0.06;
    else if (rating == 2)
        raise = salary * 0.04;
    else
        raise = salary * 0.015;

    cout << "Raise amount = " << raise << endl;
    cout << "New salary = " << salary + raise << endl;

    return 0;
}
