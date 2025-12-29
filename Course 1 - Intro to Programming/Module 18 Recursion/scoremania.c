#include <stdio.h>
#include <limits.h>
int main(){
    int n;
    scanf("%d", &n);
    int arr[n];
    int mx = INT_MIN;
    int mn = INT_MAX;
    int totalmx = 0, totalmn = 0;
    for (int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
        if(arr[i] > mx){
            totalmx++;
            mx = arr[i];
        }
        if (arr[i] < mn){
            totalmn++;   
            mn = arr[i];
        } 
    }
    printf("%d %d", totalmx-1, totalmn-1);
}