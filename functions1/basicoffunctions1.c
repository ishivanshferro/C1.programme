// #include<stdio.h>
// void greet(){
//     printf("hello");
//     printf("Bye\n");
// }
// int main(){ 
//     greet();
//     greet();
//     return 0;
// }

#include<stdio.h>
void australia(){
    printf("You Are In Australia\n");
    return;
}
void india(){
    printf("You Are In India\n");
    australia();
    return;
}
int main(){
    india();
    australia();
    return 0;
}