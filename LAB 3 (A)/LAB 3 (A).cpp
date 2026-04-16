#include <iostream>
using namespace std;

char get_letter_grade(int* average);
int validate_score(int* grade, int* i);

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

        grade = validate_score(&grade, &i); //runs a check to validate score and prompt re-entry if check fails

        total = grade + total;
    }

    average = total / 3;

   letter_grade = get_letter_grade(&average); //determines the letter grade based on the average score

    cout << "\nYour average score was " << average << endl
        << "Your letter grade is " << letter_grade << endl;

    return 0;

}

int validate_score(int* grade, int* i)
{
    while(*grade > 100 || *grade < 0)
    {
        cout << "\nInvalid score...\n";

        cout << "\nPlease enter score " << *i << ": ";
        cin >> *grade;
    }

    return *grade;
}


char get_letter_grade(int* average)
{
    char letter_grade;

    if (*average >= 90 && *average <= 100)
    {
        letter_grade = 'A';
    }
    else if (*average >= 80 && *average < 90)
    {
        letter_grade = 'B';
    }
    else if (*average >= 70 && *average < 80)
    {
        letter_grade = 'C';
    }
    else if (*average >= 60 && *average < 70)
    {
        letter_grade = 'D';
    }
    else if (*average < 60)
    {
        letter_grade = 'F';
    }

    return letter_grade;
}