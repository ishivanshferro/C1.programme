#include<stdio.h>
int main(){
    int x = 5;
    printf("%p\n",&x);
    int* A = &x;
    printf("%p",&x);
    printf("\n");
    printf("%p\n",&A);
    printf("%d",*A);
    *A = 225;
    printf("\n%d",*A);
    return 0;
}