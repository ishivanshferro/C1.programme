// #include<stdio.h>
// void greeting(int x){
//     for(int i = 1; i<=x; i++ ){
//     printf("Good Morning\n");
//     }
//     return;
// }
// int main(){
//     int n;
//     printf("Enter the number : ");
//     scanf("%d",&n);
//     greeting(n);
//     return 0;
// }
#include<stdio.h>
void greeting(int x){
    if(x==0) return;
    printf("Good Morning\n");
    return greeting(x-1);
}
int main(){
    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    greeting(n);
    return 0;
}