#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student
{
public:
    string name, cms ;
    string subjects[8];
    double marks[8];

    void getData();
    void displayData();
};

#endif