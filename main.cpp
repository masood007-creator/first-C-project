#include <iostream>
#include <iomanip>
#include "student.cpp"
#include "student.h"
using namespace std;

int main()
{
    Student s;

    double percentage[8];
    double gp[8];

    int credit[8] = {3, 3, 2, 2, 1, 3, 1, 1};

    double total = 0;
    double weightedGP = 0;
    int totalCredit = 0;

    cout << "====================================\n";
    cout << "   STUDENT PERFORMANCE ANALYSIS\n";
    cout << "====================================\n";

    s.getData();

   

    for (int i = 0; i < 8; i++)
    {
        total += s.marks[i];
    }

    // Calculate subject percentages

    for (int i = 0; i < 8; i++)
    {
        if (i == 2 || i == 4 || i == 6 || i == 7)
            percentage[i] = s.marks[i] * 100 / 50;
        else
            percentage[i] = s.marks[i];
    }

   

    for (int i = 0; i < 8; i++)
    {
        if (percentage[i] >= 93)
            gp[i] = 4.0;
        else if (percentage[i] >= 87)
            gp[i] = 3.7;
        else if (percentage[i] >= 82)
            gp[i] = 3.3;
        else if (percentage[i] >= 77)
            gp[i] = 3.0;
        else if (percentage[i] >= 72)
            gp[i] = 2.7;
        else if (percentage[i] >= 68)
            gp[i] = 2.3;
        else if (percentage[i] >= 64)
            gp[i] = 2.0;
        else if (percentage[i] >= 60)
            gp[i] = 1.0;
        else
            gp[i] = 0.0;
    }

   

    for (int i = 0; i < 8; i++)
    {
        weightedGP += gp[i] * credit[i];
        totalCredit += credit[i];
    }

    double cgpa = weightedGP / totalCredit;
    double average = (total / 600) * 100;

   

    cout << fixed << setprecision(2);

    cout << "\n========== FINAL RESULT ==========\n";

    s.displayData();

    cout << "\nTotal Marks: " << total << " / 600";
    cout << "\nAverage Percentage: " << average << "%";

    cout << "\n\nSubject-wise Grade Points:\n";

    for (int i = 0; i < 8; i++)
    {
       cout << s.subjects[i] << " (Credit Hours: " << credit[i] << ")"
     << " : " << gp[i] << "\n";
    }

    cout << "\nTotal Credit Hours: " << totalCredit;
    cout << "\nFinal CGPA: " << cgpa;

    // Performance feedback

    cout << "\n\nPerformance Feedback: ";

    if (cgpa >= 3.5)
        cout << "Excellent Performance!";
    else if (cgpa >= 3.0)
        cout << "Very Good Performance!";
    else if (cgpa >= 2.0)
        cout << "Good Effort!";
    else
        cout << "Keep Working Hard!";

    cout << "\n==================================\n";

    return 0;
}