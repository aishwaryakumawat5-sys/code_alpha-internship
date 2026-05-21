#include<iostream>
using namespace std;



int main() {
    int n;
    float totalCredits = 0, totalGradePoints = 0;
    float grade, credit;

    cout << "===== CGPA Calculator =====" << endl;

    // Input number of subjects
    cout << "Enter number of courses: ";
    cin >> n;

    // Loop for each subject
    for (int i = 1; i <= n; i++) {
        cout << "\nCourse " << i << endl;

        cout << "Enter Grade Point (out of 10): ";
        cin >> grade;

        cout << "Enter Credit Hours: ";
        cin >> credit;

        totalCredits += credit;
        totalGradePoints += (grade * credit);
    }

    // Calculate CGPA
    float cgpa = totalGradePoints / totalCredits;

    // Display Result
    cout << "\n===== Result =====" << endl;
    cout << "Total Credits = " << totalCredits << endl;
    cout << "Total Grade Points = " << totalGradePoints << endl;
    cout << "Final CGPA = " << cgpa << endl;

    return 0;
}



