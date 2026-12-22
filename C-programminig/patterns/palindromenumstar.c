#include <stdio.h>
int main()
{
    int n;
    printf("enter the num of rows:");
    scanf("%d", &n);

    int nst = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j; j <= n - i; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= nst; k++)
        {
            printf("%d ", k);
        }
        nst = nst + 2;
        printf("\n");
    }
    return 0;
}