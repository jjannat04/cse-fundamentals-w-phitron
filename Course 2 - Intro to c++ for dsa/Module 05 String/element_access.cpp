#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    cin >> s; // hello
    cout << s[0] << endl; // h                // will use 

    // same as s[i], wont need
    cout << s.at(0) << endl; // h
    cout << s.at(2) << endl; // l

    cout << s.back() << endl; // o          //will use 
    cout << s.front() << endl; // h

    return 0;
}