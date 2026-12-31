#include <stdio.h>

struct Complex {
    int real;
    int imag;
};

int main() {
    struct Complex c1, c2, add, sub, mul;

    printf("Enter first complex number: ");
    scanf("%d %d", &c1.real, &c1.imag);

    printf("Enter second complex number: ");
    scanf("%d
