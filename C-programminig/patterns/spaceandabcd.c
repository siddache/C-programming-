#include <stdio.h>
int main()
{
    int n ; 
    printf("enter the noum of row : ");
    scanf("%d",&n);

//! ####A
//! ###AB
//! ##ABC
//! #ABCD
//! ABCDE
    for(int i = 1;i<=n;i++){
        for(int j =1; j<=n-i;j++){
            printf("#");
        }
        int a =1;
        for(int k =1;k<=i;k++){
            int d=a+64;
            int ch=(char)d;
            printf("%c",ch);
            a++;
        }
        printf("\n");
    }
    return 0;
}