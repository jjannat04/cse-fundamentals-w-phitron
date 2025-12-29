#include <iostream>
using namespace std;
class Student
{
    public:
    string name;
    int roll;
    int marks;
};

int main()
{
    int n;
    cin >> n;
    Student a[n];
    Student mn;
    mn.marks = INT16_MAX;
    for(int i = 0; i < n; i++)
    {
        cin >> a[i].name >> a[i].roll >> a[i].marks; 
        if(a[i].marks < mn.marks)
        mn = a[i];
    }

    cout << mn.name << " " << mn.roll << " " << mn.marks;
    return 0;
}