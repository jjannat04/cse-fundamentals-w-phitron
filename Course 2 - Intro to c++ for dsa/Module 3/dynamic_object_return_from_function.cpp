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
Student* func(){
    Student* fahim = new Student(3, 5, 4.58);
    return fahim;
}
int main()
{
    Student* p = func();
    cout << p->roll << " " << p->cls << " "  << p->gpa << endl;
    
    return 0;

}
