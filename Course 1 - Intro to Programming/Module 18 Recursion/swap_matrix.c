#include <stdio.h>
int swap(int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main(){
    int n, m;
    scanf("%d %d", &n, &m);
    int arr[n][m];
    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    for (int j = 1, i = 1; i <= n; i++){
        swap(&arr[i][j], &arr[i][m]);
    }
    for (int i = 1, j = 1; j <= m; j++){
        swap (&arr[i][j], &arr[n][j]);
    }

    for (int i = 1; i <= n; i++){
        for (int j = 1; j <= m; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    
}