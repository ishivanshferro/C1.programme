// #include<stdio.h>
// int factorial(int x){
//     int fact = 1;
//     for(int i = 2; i<=x ; i++){
//     fact = fact * i;
//     }
//     return fact;
// }
// int main(){
//     int n;
//     printf("Enter an number : ");
//     scanf("%d",&n);
//     int ans = factorial(n);
//     printf("%d",ans);
//     return 0;
// }
#include<stdio.h>
int factorial(int x){
    if(x==1 || x==0)
    return 1;
    return x*factorial(x-1);
}
int main(){
    int n;
    printf("Enter an number : ");
    scanf("%d",&n);
    int ans = factorial(n);
    printf("%d",ans);
    return 0;
}