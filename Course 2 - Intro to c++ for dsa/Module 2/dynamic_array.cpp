#include <bits/stdc++.h>
using namespace std;

int main()
{
    // int arr[5]; // static array
    int *brr = new int[5]; // dynamic array 

    for (int i = 0; i < 5; i++){
        cin >> brr[i];
    }
    
    for (int i = 0; i < 5; i++){
        cout << brr[i] << " ";
    }

}