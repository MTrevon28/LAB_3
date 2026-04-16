#include <iostream>
using namespace std;

int main()
{
    cout << "==== Grade Calculator ====\n";

    int grade;
    int i;

    int total = 0;
    int average;
    char letter_grade;

    for (i = 1; i <= 3; i++)
    {
        cout << "\nPlease enter score " << i << ": ";
        cin >> grade;

        total = grade + total;
    }

    average = total / 3;

    if (average >= 90 && average <= 100)
    {
        letter_grade = 'A';
    }
    else if (average >= 80 && average < 90)
    {
        letter_grade = 'B';
    }
    else if (average >= 70 && average < 80)
    {
        letter_grade = 'C';
    }
    else if (average >= 60 && average < 70)
    {
        letter_grade = 'D';
    }
    else if (average > 60)
    {
        letter_grade = 'F';
    }

    cout << "\nYour average score was " << average << endl
        << "Your letter grade is " << letter_grade;

    return 0;

}
