#include <iostream>
using namespace std;

int main()
{
    const float COMPENSATION = 0.115; // 11.5%
    float oldAnnual, newAnnual, oldMonthly, newMonthly, compensationPay;

    cout << "Enter previous annual salary: ";
    cin >> oldAnnual;

    compensationPay = oldAnnual * COMPENSATION;
    newAnnual = oldAnnual + compensationPay;

    oldMonthly = oldAnnual / 12;
    newMonthly = newAnnual / 12;

    cout << "Old Annual Salary: " << oldAnnual << endl;
    cout << "New Annual Salary: " << newAnnual << endl;
    cout << "Old Monthly Salary: " << oldMonthly << endl;
    cout << "New Monthly Salary: " << newMonthly << endl;
    cout << "Compensation Pay: " << compensationPay << endl;

    return 0;
}
