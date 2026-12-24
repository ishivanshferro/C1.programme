#include<stdio.h>
#include<math.h>
int main(){
    int x;
    printf("Enter the number : ");
    scanf("%d",&x);
    int root = sqrt(x);
    int power = pow(x,2);
    printf("the square roots of an number : %d\n",root);
    printf("the power roots of an number : %d",power);
    return 0;
}