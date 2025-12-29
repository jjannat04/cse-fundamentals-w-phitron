#include <bits/stdc++.h>
using namespace std;

int main()
{
    string s = "hello world";
    cout << s.size() << endl; // output: 11      // string itself is a CLASS, so when we access objects from a class we use (.), like rahim.roll
    
    cout << s << endl;

    s.resize(15,'x');
    cout << s << endl;     // output: hello worldxxxx
    cout << s.size() << endl;
    

    s.resize(4);
    cout << s << endl;  // hell
    cout << s.size() << endl; 

    s.clear();
    cout << s.size() << endl; // output: 0
    if(s.empty() == true)
        cout << "Empty" <<endl;
    else 
    cout << "Not empty" << endl;    
   
   
    // wont need! 
    cout << s.max_size() << endl; // max size of any string , varies compiler to compiler 
    cout << s.capacity() << endl; // output 15.  // nijer size nije baray depending on initial string. 
    
    return 0;
}