#include <stdio.h>

void func(int n, int i){

    if (i >= n+1) return;

    printf("%d ", i);

    func(n, i+1);

}

int main(){
    int n;
    scanf("%d", &n);

    int i = 1;
    func(n, i);


}