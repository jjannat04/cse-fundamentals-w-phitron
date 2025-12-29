#include <stdio.h>

int main(){
    int n, m;
    scanf("%d %d", &n, &m);
    int arr[n+2][m+2];
    for (int i = 0; i <= n+1; i++){
        for (int j = 0; j <= n+1; j++){
            if (i == 0 || j == 0 || i == n+1 || j == n+1)
                arr[i][j] = 0;
            else     
            scanf("%d", &arr[i][j]);
        }

    }
    int count = 0;
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= n; j++){
            if (arr[i][j] > arr[i][j+1] && arr[i][j] > arr[i+1][j] && arr[i][j] > arr[i][j-1] && arr[i][j] > arr[i-1][j]){
                printf("%d %d\n", i, j);
                count++;
            }

        }

    }
    printf("%d ", count);
    
}