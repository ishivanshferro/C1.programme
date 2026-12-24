#include <stdio.h>
int main() {
    int multiple(int, int);
    int result = multiple(5, 10);
    printf("%d", result);
    return 0;
}

int multiple(int a, int b) {
    return a * b;
}