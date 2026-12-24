#include <stdio.h>

int main()
{
    int a = 16, b;

    b = a >> 2;

    printf("Original number = %d\n", a);
    printf("After right shift = %d\n", b);

    return 0;
}