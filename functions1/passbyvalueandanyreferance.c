// #include<stdio.h>
// int swap(int a, int b){
//     int temp;
//     temp = a;
//     a = b;
//     b = temp;
//     return a ;
// }
// int main(){
//     int x;
//     printf("Enter the number : ");
//     scanf("%d",&x);
//     int y;
//     printf("Enter the number : ");
//     scanf("%d",&y);
//     printf("%d\n%d",x,y);
//     int replace = swap(x,y);
//     printf("\n%d",replace);
//     return 0;
// }
#include<stdio.h>

int x = 10;  // Global variable

void swap() {
    printf("Inside swap: %d\n", x);
}

int main() {
    printf("Inside main: %d\n", x);

    swap();

    return 0;
}