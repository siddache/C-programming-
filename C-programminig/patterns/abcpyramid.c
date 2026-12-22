#include <stdio.h>
int main()
{
    int n;
    printf("enter hte num of rows : ");
    scanf("%d", &n);

    int nst = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }
        for (int k = 1; k <= i; k++)
        {
            printf("%c ", 'A' + k - 1);
        }
        nst = nst + 1;

        printf("\n");
    }
    return 0;
}