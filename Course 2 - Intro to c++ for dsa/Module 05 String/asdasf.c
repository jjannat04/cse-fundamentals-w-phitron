#include <stdio.h>

int main(){

    FILE *inputFile = fopen("./CODES/input.txt", "r");
    FILE *outputFile = fopen("./CODES/output.txt", "w");
    int m = 1;
    do {
        if (m > 10){
            m += 5;
        continue;
        }
        m += 10;
    }while(m < 50);
    printf("%d", m);
}