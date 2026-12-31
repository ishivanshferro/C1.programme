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
// #include<stdio.h>
// void greeting(int x){
//     if(x==0) return;
//     printf("Good Morning\n");
//     greeting(x-1);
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
void decreasingfunction(int a){
    if(a==0) return;
   printf("%d\n",a);
   decreasingfunction(a-1);
   return;
} 
int main(){
    int x;
    printf("Enter the number : ");
    scanf("%d",&x);
    decreasingfunction(x);
    return 0;
}