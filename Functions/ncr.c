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
for(int i = 0;i<=n;i++){
    for(int z = 0 ; z < r - i  ; z++){
        printf("  ");                                                     
    }
    for(int j = 0;j<=i;j++){
      int ans;
      ans = ncr(i,j);
      printf(" %d  ",ans);
    }
    printf("\n");
}

 return 0;
}