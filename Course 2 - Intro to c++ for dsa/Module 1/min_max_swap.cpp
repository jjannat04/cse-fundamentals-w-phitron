#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int a = 3;
    int b = 6;

    cout << min (a, b) << endl;
    cout << max (a, b) << endl;
    swap (a, b);
    cout <<  a << " " << b << endl;
}