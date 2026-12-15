#include <stdio.h>

int main(void)
{
    int n;

    printf("enter a num of star u want : ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid number.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("*");
    }
    printf("\n");

    return 0;
}