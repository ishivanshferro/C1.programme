#include<stdio.h>
void increasingfunction(int a,int b){
    if(a>b) return;
   printf("%d\n",a);
   increasingfunction(a+1,b);
   return;
} 
int main(){
    int x;
    printf("Enter the number : ");
    scanf("%d",&x);
    int i = 1;
    increasingfunction(i,x);
    return 0;
}