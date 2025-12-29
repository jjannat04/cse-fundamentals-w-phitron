//use pointers
#include <stdio.h>

int main(){
    int a, b;
    scanf("%d %d", &a, &b);
    if (a < b){
        int* x = &a;
        int* y = &b;
        int temp = *x;
        *x = *y;
        *y = temp;
    }

    printf("%d", (a-b));
}