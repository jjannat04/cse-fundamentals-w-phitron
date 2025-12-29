#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "hi hello";
    string s2 = " bello";
    s += s2;
    cout << s << endl; // hi hello bello
    string s3 = " mello";
    s.append(s3); 
    cout << s << endl; // hi hello bello mello 
    s.push_back('A');           // cant push multiple characters using pushback
    cout << s << endl; // hi hello bello melloA 
    s +=  'B';
    s += "CD EF";
    cout << s << endl; // hi hello bello melloABCD EF

    s.pop_back();
    cout << s << endl; // hi hello bello melloABCD E
    string str = "apple";
    str[0] = 'b';
    cout << str << endl; // bpple

    // BUT cant add to string using str[size+] index
    str[5] = 's';
    cout << str << endl; // output: bpple, NOT bpples, other functions increases size automatically , but this doesnt work 
    return 0;
}