// #include <stdio.h>
// int main()
// {
//     int n;
//     printf("enter the num of rows:");
//     scanf("%d", &n);

//     int nst = 1;
//     for (int i = 1; i <= n; i++)
//     {
//         for (int j = 1; j <= n - i; j++)
//         {
//             printf(" ");
//         }
//         for (int k = 1; k <= nst; k++)
//         {
//             printf("%d", k);
//         }
//         nst = nst + 1;
//         int a = i - 1;
//         for (int r = 1; r <=i-1; r++)
//         {
//             printf("%d", a);
//             a--;
//         }
        
        

//         printf("\n");
//     }
//     return 0;
// }

#include <stdio.h>

int main() {
    int n;
    printf("Enter no. of lines : ");
    scanf("%d", &n);

    int nsp = n - 1;
    for (int i = 1; i <= n; i++) {
        for (int q = 1; q <= nsp; q++) {
            printf(" ");
        }
        nsp--;

        for (int j = 1; j <= i; j++) {
            printf("%d", j);
        }

        int a = i - 1;
        for (int k = 1; k <= i - 1; k++) {
            printf("%d", a);
            a--;
        }

        printf("\n");
    }

    return 0;
}