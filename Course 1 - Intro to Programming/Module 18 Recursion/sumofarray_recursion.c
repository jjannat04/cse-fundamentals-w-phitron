// #include <stdio.h>
// int sum = 0;
// int fun(int arr[], int n){
    
//     if (n == 0) return sum;

//     sum += arr[n-1];

//     fun(arr, n-1);

//     return sum;


// }
// int main(){
//     int n;
//     scanf("%d", &n);
//     int arr[n];
//     for (int i = 0; i < n; i++){
//         scanf("%d", &arr[i]);
//     }

//     int sum = fun(arr, n); 
//     printf("%d", sum);
// }

#include <stdio.h>
int main()
{
int ary[4] = {1, 2, 3, 4};
int *p;
p = ary + 3;
*p = 5;
printf("%d\n", ary[3]);
}