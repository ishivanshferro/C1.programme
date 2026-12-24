#include<stdio.h>
int factorial(int z){
int product = 1;
for(int i = z; i>=1 ; i--){
 product = product*i;
}
return product;
}
int ncr(int x, int y){
return factorial(x)/(factorial(y)*factorial(x-y));
}
int main(){
int n;
printf("Enter the number : ");
scanf("%d",&n);
int r;
printf("Enter the number : ");
scanf("%d",&r);
int ans;
ans = ncr(n,r);
printf("%d",ans);
return 0;
}