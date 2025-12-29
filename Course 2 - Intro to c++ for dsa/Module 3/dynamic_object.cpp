#include <iostream>
using namespace std;
class Student
{
    public:
    int roll;
    int cls;
    double gpa;
    Student(int roll, int cls, double gpa)
    {
        this->roll = roll;
        (*this).cls = cls; 
        this->gpa = gpa;
    }
};

int main()
{
    Student* karim = new Student(10,5,4.56); // karim is a pointer 

    cout << karim->roll << " " << karim->cls << " "  << karim->gpa << endl;
    
    return 0;

}