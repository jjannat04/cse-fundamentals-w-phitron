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
    Student fahim(3, 5, 4.58);
    Student* p = &fahim;
    return p;
}
int main()
{
    Student* p = func();
    cout << p->roll << " " << p->cls << " "  << p->gpa << endl;
    
    return 0;

}

//NOTE


/*
The code works "normally" (i.e., doesn't print garbage values) in this case because of undefined behavior. While it appears to work, it's not reliable and shouldn't be expected to behave predictably across different runs or compilers. Let's break down why:

What's happening in the code?
Local Variable Scope:

The object fahim is a local variable in the func() function.
Once func() finishes executing, the memory allocated for fahim is freed, and the variable goes out of scope.
Returning the Address of a Local Variable:

The function func() returns a pointer to fahim (&fahim), which is invalid because the memory fahim occupied no longer belongs to your program after func() returns. Accessing such memory is undefined behavior.
Why Does It Seem to Work?

The stack memory where fahim resided isn't immediately overwritten when func() returns.
Since no other operation overwrites that memory before you access it in main(), it still contains the same values that fahim had.
However, this behavior is not guaranteed and can vary with different:
Compilers
Optimization levels
Operating systems
In some cases, this might crash your program or produce garbage values.
Correct Approach
To fix this issue, ensure the memory for fahim is valid after func() finishes. You can do this in two ways:

1. Allocate Memory Dynamically
cpp
Copy code
Student* func() {
    Student* fahim = new Student(3, 5, 4.58); // Allocate dynamically
    return fahim;
}

int main() {
    Student* p = func();
    cout << p->roll << " " << p->cls << " " << p->gpa << endl;
    delete p; // Free the dynamically allocated memory
    return 0;
}
Why this works? Dynamically allocated memory (new) is valid until explicitly deallocated (delete).
2. Use static Keyword
cpp
Copy code
Student* func() {
    static Student fahim(3, 5, 4.58); // Static variable
    return &fahim;
}

int main() {
    Student* p = func();
    cout << p->roll << " " << p->cls << " " << p->gpa << endl;
    return 0; // No need for delete since static memory is managed by the program
}
Why this works? static variables retain their memory across function calls and are destroyed only when the program exits.
Key Takeaways
Never return the address of a local variable from a function.
If the code "works," it's coincidental and due to undefined behavior. It's unreliable and can fail under different conditions.
Use dynamic allocation (new) or static variables when you need to ensure valid memory after the function scope ends.






*/