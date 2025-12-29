#include <stdio.h>

int main(){
    int n, m, x;
    scanf("%d %d %d", &n, &m, &x);
    int arr[n][m];
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    for (int i = 0; i < x; i++){
        int a; 
        scanf("%d", &a);
        int count = 0;
        for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (arr[i][j] == a)
            count++;
        }
        
    }
    printf("%d\n", count);
    }
}