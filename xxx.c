#include<stdio.h>
int main(){
    int n;
    n = 5;
    for(int i = 1; i<=5 ; i++){
        for(int j = 5; j>=i ; j--){
        printf(" * ");
        }
        printf("\n");
    }
    return 0;
}