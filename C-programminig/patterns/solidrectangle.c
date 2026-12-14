#include <stdio.h>
int main()
{
    int n;
    printf("enter a number :  ");
    scanf("%d", &n);

    for (int i = 1; i <= 3; i++) // ! (OUTER LOOP ) this loop show how many line will form in o/p i<=3 so three line form
    // outer loop -> no of lines 
    {
        for (int i = 1; i <= n; i++) // ! { INEER LOOP } this loop show how many start will be there in in o/p i=n
       // inner loop -> no of star 
        {

            printf("* ", n);
        }
        printf("\n"); // next line
    }  /*djjdjsdvbjjbjksdvjkvjkl */

    return 0;
}