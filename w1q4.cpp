#include <iostream>
using namespace std;

int main()
{
    float weight, height, bmi;

    cout << "Enter weight: ";
    cin >> weight;

    cout << "Enter height: ";
    cin >> height;

    bmi = weight / (height * height);

    cout << "BMI = " << bmi;
    return 0;
}
