#include <stdio.h>
int main()
{
    int n;
    printf("enter the num of row : ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {

        for (int i = 1; i <= n; i++)
        {
            for (int j = i; j >= 1; j--)
            {
                printf("%c ", j + 64);
            }
            printf("\n");
        }
        return 0;
    }
}

// #include <stdio.h>

// int main() {
//     int n ; // Number of rows
//     printf("enter the num of rows : ");
//     scanf("%d",&n);
//     for (int i = 1; i <= n; i++) {
//         for (int j = i; j >= 1; j--) {
//             printf("%c ", j + 64); // 65 is ASCII for 'A'
//         }
//         printf("\n");
//     }

//     return 0;
// }