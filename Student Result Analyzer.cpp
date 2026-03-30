// Student Result Analyzer.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

class ResultAnalyzer
{
    public:
        int calculateResult(int mark1, int mark2)
        {
            return mark1 + mark2;
        }
        int calculateResult(int mark1, int mark2, int mark3)
        {
            return mark1 + mark2 + mark3;
        }
        double calculateResult(double total_marks, int subjects)
        {
            return total_marks / subjects;
        }
};

int main()
{
    ResultAnalyzer object;

    int mark_1;
    int mark_2;
    int mark_3;

    cout << "Enter mark 1: ";
    cin >> mark_1;
    cout << "Enter mark 2: ";
    cin >> mark_2;
    cout << "Enter mark 3: ";
    cin >> mark_3;

    int total_two = object.calculateResult(mark_1, mark_2);
    int total_three = object.calculateResult(mark_1, mark_2, mark_3);
    double average = object.calculateResult((double)total_three, 3);

    cout << "Total of 2 Subjects: " << total_two << endl;
    cout << "Total of 3 Subjects: " << total_three << endl;
    cout << "Average Marks: " << average << endl;

    return 0;
}
