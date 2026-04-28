#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

// Function to calculate grade
string getGrade(double percentage) {
    if (percentage >= 90) return "A+ (Outstanding)";
    else if (percentage >= 80) return "A  (Excellent)";
    else if (percentage >= 70) return "B  (Very Good)";
    else if (percentage >= 60) return "C  (Good)";
    else if (percentage >= 50) return "D  (Average)";
    else if (percentage >= 40) return "E  (Pass)";
    else return "F  (Fail)";
}

// Function to get remark
string getRemark(double percentage) {
    if (percentage >= 90) return "Exceptional performance!";
    else if (percentage >= 75) return "Keep it up!";
    else if (percentage >= 50) return "Good effort, can improve.";
    else return "Needs improvement. Work harder!";
}

void generateReportCard(string studentName, int rollNo, int numSubjects) {
    string subjects[5];
    double marks[5];
    double total = 0;
    int maxMarks = 100;

    cout << "\n--- Enter Subject Names and Marks (out of 100) ---\n";
    for (int i = 0; i < numSubjects; i++) {
        cout << "Subject " << (i + 1) << " name : ";
        cin >> subjects[i];
        cout << "Marks obtained : ";
        cin >> marks[i];

        while (marks[i] < 0 || marks[i] > 100) {
            cout << "❌ Invalid! Enter marks between 0-100: ";
            cin >> marks[i];
        }
        total += marks[i];
    }

    double percentage = (total / (numSubjects * maxMarks)) * 100;
    string grade   = getGrade(percentage);
    string remark  = getRemark(percentage);

    // Print Report Card
    cout << "\n";
    cout << "╔══════════════════════════════════════════════╗\n";
    cout << "║         STUDENT REPORT CARD                  ║\n";
    cout << "║         KodBud University                    ║\n";
    cout << "╠══════════════════════════════════════════════╣\n";
    cout << "║  Name    : " << left << setw(34) << studentName << "║\n";
    cout << "║  Roll No : " << left << setw(34) << rollNo       << "║\n";
    cout << "╠══════════════════════════════════════════════╣\n";
    cout << "║  Subject             Marks      Max Marks    ║\n";
    cout << "╠══════════════════════════════════════════════╣\n";

    for (int i = 0; i < numSubjects; i++) {
        cout << "║  " << left << setw(20) << subjects[i]
             << setw(11) << marks[i]
             << setw(13) << 100 << "║\n";
    }

    cout << "╠══════════════════════════════════════════════╣\n";
    cout << "║  Total Marks  : " << left << setw(29) << (to_string((int)total) + " / " + to_string(numSubjects * 100)) << "║\n";
    cout << "║  Percentage   : " << left << setw(29) << (to_string((int)percentage) + "%") << "║\n";
    cout << "║  Grade        : " << left << setw(29) << grade   << "║\n";
    cout << "║  Remark       : " << left << setw(29) << remark  << "║\n";
    cout << "╚══════════════════════════════════════════════╝\n";
}

int main() {
    string name;
    int rollNo, numSubjects;

    cout << "===== Student Report Card Generator =====\n";
    cout << "Enter student name  : ";
    cin >> name;
    cout << "Enter roll number   : ";
    cin >> rollNo;
    cout << "Number of subjects (3 to 5): ";
    cin >> numSubjects;

    while (numSubjects < 3 || numSubjects > 5) {
        cout << "❌ Please enter between 3 and 5: ";
        cin >> numSubjects;
    }

    generateReportCard(name, rollNo, numSubjects);

    return 0;
}