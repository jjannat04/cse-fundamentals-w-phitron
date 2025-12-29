#include <iostream>
using namespace std;
class Student
{
    public:
    int roll;
    int cls;
    double gpa;
    // this is a pointer
    // to use same names for constructor name and object names 
    Student(int roll, int cls, double gpa)
    {
        this->roll = roll;
        (*this).cls = cls; // same thing as arrow
        this->gpa = gpa;
    }
};
int main()
{

    Student rahim(45, 5, 4.36);

    cout << rahim.roll << " " << rahim.cls << " "  << rahim.gpa << endl;
    
    Student karim(2, 5, 4.96);

    cout << karim.roll << " " << karim.cls << " "  << karim.gpa << endl;
    return 0;
}