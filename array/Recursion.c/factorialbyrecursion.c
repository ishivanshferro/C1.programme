#include<stdio.h>
int factorial(int x){
    int fact = 1;
    for(int i = 2; i<=x ; i++){
    fact = fact * i;
    }
    return fact;
}
int main(){
    int n;
    printf("Enter an number : ");
    scanf("%d",&n);
    int ans = factorial(n);
    printf("%d",ans);
    return 0;
}