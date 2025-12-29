#include <iostream>
using namespace std;
class Student
{
    public:
    int roll;
    int cls;
    double gpa;
    
    // CONSTRUCTOR
    /*
        is like a function but without any type 
        constructor name = class name 
    */
    Student(int r, int c, double g)
    {
        roll = r;
        cls = c;
        gpa = g;
    }
};
int main()
{
    // Student rahim;
    // rahim.roll = 45;
    // rahim.cls = 5;
    // rahim.gpa = 4.20;

    Student rahim(45, 5, 4.36);

    cout << rahim.roll << " " << rahim.cls << " "  << rahim.gpa << endl;
    
    // input niye: 
    int rl, cs;
    double gp;
    cin >> rl >> cs >> gp;
    Student karim(rl, cs, gp);

    cout << karim.roll << " " << karim.cls << " "  << karim.gpa << endl;
    return 0;
}