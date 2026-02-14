#include <iostream>
using namespace std;

int main()
{
    float marks;

    cout << "Enter marks percentage: ";
    cin >> marks;

    if (marks >= 50)
    {
        cout << "Result: PASS" << endl;

        if (marks >= 85)
            cout << "Grade: E (Excellent)";
        else if (marks >= 75)
            cout << "Grade: O (Outstanding)";
        else if (marks >= 65)
            cout << "Grade: G (Good)";
        else
            cout << "Grade: S (Satisfactory)";
    }
    else
    {
        cout << "Result: FAIL" << endl;

        if (marks >= 33)
            cout << "Resit Exam";
        else
            cout << "Redo Course";
    }

    return 0;
}
