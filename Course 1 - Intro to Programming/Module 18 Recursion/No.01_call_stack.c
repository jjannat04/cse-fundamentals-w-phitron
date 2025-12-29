// #include<stdio.h>
// void func2() {
//     printf("I am func2\n");
// }
// void func1() {
//     func2();
//     printf("I am func1\n");
// }
// int main() {
//     func1();
//     printf("I am main function\n");
//     return 0;
// }


#include<stdio.h>
void fun(int i, int n) {
    if(i == n + 1) return; // বেস কেস
    printf("%d\n", i);
    fun(i + 1, n); // রিকার্সিভ কল
}
int main() {
    int n;
    scanf("%d", &n);
    fun(1, n);
    return 0;
}
