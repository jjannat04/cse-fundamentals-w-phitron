#include <stdio.h>

int main(){
    long long int t;
    scanf("%lld", &t);
    while(t--){
        long long int a, b, c, d;
        scanf("%lld %lld %lld %lld", &a, &b, &c, &d);
        
        long long int mult = b*c*d;
        if (a % mult == 0){
            long long int rem = a / mult;
            printf("%lld\n", rem);
        }
        else 
        {
            printf("-1\n");
        }
    }
}