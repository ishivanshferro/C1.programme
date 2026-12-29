#include<stdio.h>
int fibonacci(int a){
    int sum = 0;
    int first  = 0;
    int second = 1;
    for(int i = 1; i<=a ; i++){
        printf("%d ",sum);
        first = second;
        second = sum;
        sum = first + second;
    }
    return 0;
}
int main(){
    int x;
    printf("Enter the number maximum limit : ");
    scanf("%d",&x);
    fibonacci(x);
    return 0;
}