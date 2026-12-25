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