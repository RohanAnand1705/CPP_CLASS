#include <iostream>
using namespace std;

int main()
{
    const float ACCELERATION = 32.0;
    float time, distance;

    cout << "Enter time in seconds: ";
    cin >> time;

    distance = 0.5 * ACCELERATION * time * time;

    cout << "Distance fallen = " << distance << " feet";
    return 0;
}
