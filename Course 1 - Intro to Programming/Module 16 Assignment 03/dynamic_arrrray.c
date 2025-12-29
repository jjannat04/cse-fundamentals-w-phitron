#include <stdio.h>
#include <stdlib.h>
int main(){
    int n;
    scanf("%d", &n);

    int given[n];
    int a = 1;
    int *arr = (int *)malloc(a * sizeof(int));
    for (int i = 0; i < n; i ++){
        scanf("%d", &given[i]);
        arr[i] = given[i];
        a++;
        arr = (int *)realloc(arr, a*sizeof(int));

    }
    for (int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}