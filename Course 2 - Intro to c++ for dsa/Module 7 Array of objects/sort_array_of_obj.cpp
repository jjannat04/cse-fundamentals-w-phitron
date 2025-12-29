// #include <bits/stdc++.h>
// using namespace std;
// class Student
// {     
//     public:
//     string name;
//     int roll;
//     int marks;
// };

// int main()
// {
//     int n;
//     cin >> n;
//     Student a[n];
//     for (int i = 0; i < n; i++)
//     {
//         cin >> a[i].name >> a[i].roll >> a[i].marks; // এরে এলিমেন্ট ইনপুট নেওয়া হচ্ছে। 
//     }
//     for (int i = 0; i < n-1; i++)
//     {
//         if (a[i].marks > a[i+1].marks)
//         swap(a[i], a[i+1]);
//     }
//     for (int i = 0; i < n; i++)
//     {
//         cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl; // সর্টেড এরে প্রিন্ট করা হচ্ছে।
//     }
//     return 0;
// }









// IF MARKS SAME, jaar roll choto shey age 
#include <bits/stdc++.h>
using namespace std;

class Student {
public:
    string name;
    int roll;
    int marks;
};

int main() {
    int n;
    cin >> n;

    Student a[n];

    for (int i = 0; i < n; i++) {
        cin >> a[i].name >> a[i].roll >> a[i].marks;
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i].marks < a[j].marks) {
                swap(a[i], a[j]);
            } else if (a[i].marks == a[j].marks) { // Sort by roll if marks are the same
                if (a[i].roll > a[j].roll) {
                    swap(a[i], a[j]);
                }
            }
        }
    }

    for (int i = 0; i < n; i++) {
        cout << a[i].name << " " << a[i].roll << " " << a[i].marks << endl;
    }

    return 0;
}
