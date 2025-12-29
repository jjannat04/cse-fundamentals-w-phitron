#include <stdio.h>
void func(int n, int i){
    if (n < i) return;

    printf("%d ", n);

    func(n-1, i);
}
int main(){
    int n;
    scanf("%d", &n);
    int i = 1;
    func(n, i);
}