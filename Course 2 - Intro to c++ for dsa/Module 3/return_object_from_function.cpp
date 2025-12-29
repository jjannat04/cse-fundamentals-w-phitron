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
Student func(){                 // Static variable
    Student fahim(3, 5, 4.58);
    return fahim;
}
int main()
{

    Student rahim(45, 5, 4.36);

    cout << rahim.roll << " " << rahim.cls << " "  << rahim.gpa << endl;
    
    Student karim(2, 5, 4.96);

    cout << karim.roll << " " << karim.cls << " "  << karim.gpa << endl;
    
    Student obj = func();
    cout << obj.roll << " " << obj.cls << " "  << obj.gpa << endl;
    
    return 0;

}