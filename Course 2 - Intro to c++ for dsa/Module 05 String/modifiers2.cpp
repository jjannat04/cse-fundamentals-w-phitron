#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "hello";
    string s2 = "gello";
    s = s2;
    cout << s << endl; // gello 
    s = "hello world";
    s.erase(3);// will erase everything from index 3 to end; 
    cout << s << endl; // hel 

    s = "bangladesh";
    s.erase(3,2); // erase(position, length)
    cout << s << endl; // banadesh 


    s = "hello world";
    s.replace(6,5,"bangladesh");    // replace (position, length to delete, string to replace with)
    cout << s << endl; 
    

    s = "bye world";
    s.insert(2, "bangladesh"); // bybangladesh world
    cout << s << endl;
}