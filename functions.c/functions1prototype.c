#include <stdio.h>
int main() {
    int add(int, int);
    int result = add(5, 10);
    printf("%d", result);
    return 0;
}

int add(int a, int b) {
    return a + b;
}