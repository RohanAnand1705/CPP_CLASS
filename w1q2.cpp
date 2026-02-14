#include <iostream>
using namespace std;

int main()
{
    const float PI = 3.14;
    float radius, volume;

    cout << "Enter radius of the globe: ";
    cin >> radius;

    volume = (4.0 / 3.0) * PI * radius * radius * radius;

    cout << "Volume of the globe = " << volume;
    return 0;
}
