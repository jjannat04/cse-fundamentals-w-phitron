#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    int arr[n];
    int f[100000] = {0};
    for (int i = 0; i < n; i++){
        scanf("%d", &arr[i]);

        f[arr[i]]++;
    }

    int count = 0;
    for (int i = 0; i < 100000; i++){
        if (f[i] == 1)
        count++;
    }
    printf("%d", count);

    

}