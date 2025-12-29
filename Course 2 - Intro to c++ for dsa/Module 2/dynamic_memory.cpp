// #include <bits/stdc++.h>
// using namespace std;

// int main()
// {
//     // to declare dynamic variable: 
//     int x = 10;                // creates x variable in stack
//     int *p = new int;          // accesses heap memory using new keyword,, address of p in stored in new int 

//     *p = 1000;
//     cout << *p << endl;

// }





// #include <bits/stdc++.h>
// using namespace std;
// int* ptr;
// void fun(){
//     int x = 10;
//     ptr = &x;
//     cout << *ptr << endl;
//     return;
// }
// int main()
// {
//     fun();
//     cout << *ptr << endl;  // data from stack memory auto deletes after fun() is returned. But windows e eita hote deri hoy -.- 
// }







#include <bits/stdc++.h>
using namespace std;
int* ptr;
void fun(){
    int *x = new int;
    *x = 20;
    ptr = x;
    cout << *ptr << endl;
    return;
}
int main()
{
    fun();
    cout << *ptr << endl;
}