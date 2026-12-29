#include<stdio.h>
int factorial(int a){
    int product = 1;
    for(int i = 1; i<=a; i++){
        product = product * i;
        printf("factorial of %d = %d\n",i,product);
    }
    return 0;
}
int main(){
    int x;
    printf("Enter the Number : ");
    scanf("%d",&x);
    int ans = factorial(x);
    return 0;
}