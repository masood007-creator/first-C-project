#include <iostream>
#include "student.h"
using namespace std;

void Student::getData()
{
    subjects[0] = "Functional English";
    subjects[1] = "Calculus";
    subjects[2] = "Pak Studies";
    subjects[3] = "ICT Theory";
    subjects[4] = "ICT Practical";
    subjects[5] = "Computer Programming Theory";
    subjects[6] = "Computer Programming Practical";
    subjects[7] = "Computer Engineering Workshop";

    cout << "Enter Student Name and last name: ";
    getline(cin, name);

   

    cout << "Enter CMS ID: ";
    getline(cin, cms);

    cout << "\nEnter Subject Marks:\n";

    for (int i = 0; i < 8; i++)
    {
        if (i == 2 || i == 4 || i == 6 || i == 7)
        {
            cout << subjects[i] << " (out of 50): ";
        }
        else
        {
            cout << subjects[i] << " (out of 100): ";
        }

        cin >> marks[i];
    }
}

void Student::displayData()
{
    cout << "\nStudent Name: " << name ;
    cout << "\nCMS ID: " << cms;

    cout << "\n\nSubject-wise Marks:\n";

    for (int i = 0; i < 8; i++)
    {
        cout << subjects[i] << ": "
             << marks[i] << endl;
    }
}