#include<stdio.h>
void swap(int* a,int* b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
    return;
}
int main(){
    int x;
    printf("Enter the number : ");
    scanf("%d",&x);
    int y;
    printf("Enter the number : ");
    scanf("%d",&y);
    swap(&x,&y);
    printf("%d\n%d",x,y);
    return 0;
}