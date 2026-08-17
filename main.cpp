#include <iostream>

using namespace std;

int main()
{
    cout << "activity 1" << endl;
    cout << "grading system" << endl;

    int grade1, grade2, sum, finalgrade;


    cout << "first sem grade: ";
    cin >> grade1;
    cout << endl;

    cout << "2nd sem grade: ";
    cin >> grade2;

     sum = grade1 + grade2;
    finalgrade = sum / 2;
    cout << endl;
    cout << "your final grade is:" << finalgrade << endl;

    return 0;
}
