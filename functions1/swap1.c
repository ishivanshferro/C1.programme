#include<stdio.h>
int main(){
    int x;
    printf("Enter the number : ");
    scanf("%d",&x);
    int y;
    printf("Enter the number : ");
    scanf("%d",&y);
    printf("%d\n%d",x,y);
    int temp;
    temp = x;
    x = y;
    y = temp;
     printf("\n%d\n%d",x,y);
    return 0;
}
// #include<stdio.h>
// int main(){
//     int x;
//     printf("Enter the number : ");
//     scanf("%d",&x);
//     int y;
//     printf("Enter the number : ");
//     scanf("%d",&y);
//     printf("%d\n%d",x,y);
//     x = x+y;
//     y = x-y;
//     x = x-y;
//      printf("\n%d\n%d",x,y);
//     return 0;
// }
// #include<stdio.h>
// int main(){
// int x;
// printf("Enter the number : ");
// scanf("%d",&x);
// int y;
// printf("Enter the number : ");
// scanf("%d",&y);
// if(x>y){
// printf("x is greater than y");
// }
// else if(y>x){
// printf("y is greater than x");
// }
// else{
// printf("BOTH ARE EQUAL");
// }
// return 0;
// }
