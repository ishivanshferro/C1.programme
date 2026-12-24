// #include<stdio.h>
// int main(){
//     int x;
//     printf("Enter the number 1 : ");
//     scanf("%d",&x);
//     int y;
//     printf("Enter the number 2 : ");
//     scanf("%d",&y);
//     int sum = x+y;
//     printf("%d",sum);
//     return 0;
// }
// #include<stdio.h>
// int add(int a,int b){
//     return a+b;
// }
// int main(){
//     int x;
//     printf("Enter the number : ");
//     scanf("%d",&x);
//     int y;
//     printf("Enter the number : ");
//     scanf("%d",&y);
//     int sum;
//     sum = add(x,y);
//     printf("%d", sum);
//     return 0;
// }
#include<stdio.h>
int add(int a,int b){
    return a+b;
}
int main(){
    int x;
    printf("Enter the number : ");
    scanf("%d",&x);
    int y;
    printf("Enter the number : ");
    scanf("%d",&y);
    int sum;
    sum = add(x,y);
    printf("%d", sum);
    return 0;
}