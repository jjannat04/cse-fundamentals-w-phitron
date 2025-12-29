#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    // for (int i = 0; i < n; i++)
    // {
    //     cout << a[i] << " ";
    // }
    // cout << endl;

    // sort(starting, ending+1)

    sort(a, a+n);       // first to last sort

    //sort(&a[0], &a[n]);   // same thing
    
    // sort(a+2, a+n)

    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;

    sort(a, a+n, greater<int>()); // descending order 
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    
    return 0;
} 


// descending order : 
// sort(a, a+n, greater<int>())