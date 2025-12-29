#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s;
    getline(cin, s);
    stringstream ss;
    ss << s;
    string name;
    while(ss >> name)
    {
        if (name == "Jessica"){
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}