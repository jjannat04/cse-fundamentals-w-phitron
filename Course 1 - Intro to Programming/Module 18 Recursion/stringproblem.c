#include <stdio.h>
#include <string.h>
int main(){
    char a[100], b[100], c[100];
    scanf("%s %s %s", a, b, c);
    int len = strlen(a);
    int opt = 0;
    for (int i = 0, j = 0, k = 0; i < len; i++, j++, k++){
            if (a[i] == b[j]){
                if (b[j] == c[k])
                opt += 0;
                else 
                opt+= 1;
            }
            else 
            {
                if(b[j] == c[k])
                opt+=1;
                else if(a[i] == c[k])
                opt+= 1;
                else 
                opt+=2;
            }
    }
    printf("%d", opt);
}    