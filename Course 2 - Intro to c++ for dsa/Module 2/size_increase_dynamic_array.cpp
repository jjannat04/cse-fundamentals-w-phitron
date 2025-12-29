// #include <bits/stdc++.h>
// using namespace std;

// // size increase in static array 

// int main()
// {
//     int a[3];
//     for(int i = 0; i<3; i++){
//         cin >> a[i];
//     }
//     int b[5];
    
    // for(int i = 0; i<3; i++){
    //     b[i] = a[i];
    // }
    
    // for(int i = 3; i<5; i++){
    //     cin >> b[i];
    // }
    // for(int i = 0; i<5; i++){
    //     cout << b[i] << " ";
    // }
// }



// IN DYNAMIC ARRAY: 
#include <bits/stdc++.h>
using namespace std;

int main()
{
    int* a = new int[3];
    
    for(int i = 0; i<3; i++){
        cin >> a[i];
    }

    int *b = new int[5];
    for(int i = 0; i<3; i++){
        b[i] = a[i];
    }
    
    for(int i = 3; i<5; i++){
        cin >> b[i];
    }

    delete[] a;        // deletes previous array , which is not possible in static arrays    
        for(int i = 0; i<5; i++){
        cout << b[i] << " ";
    }
}



