#include<stdio.h>
int main() {
    for(int i=1; i<=10; i++){
        printf("%d\n", i);
        for(int j=1; j<=5; j++){
            printf("  %d\n", j);
        }
    }
    return 0;
}