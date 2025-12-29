// iterators:
/*
    s = "hello" 
    s.begin() points to s[0]
    s.end()   points to s[5] // last ind+1 

*/
#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "hello";
    cout << *s.begin() << endl;// output: h // * to dereference as s.begin is a pointer
    cout << *(s.end()-1) << endl; // o
    

    // to print using iterator
    for(string::iterator my_it = s.begin(); my_it < s.end(); my_it++)
    {
        cout << *my_it;
    }
    cout << endl;
    // shortcut: auto keyword
    for(auto my_it2 = s.begin(); my_it2 < s.end(); my_it2++ )
    {
        cout << *my_it2; 
    }
    return 0;
}