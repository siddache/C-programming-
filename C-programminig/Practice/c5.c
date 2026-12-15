#include <stdio.h>
 int main (){
    int n ;
    printf("enter a num of row  : ");
    scanf("%d",&n);
    int m;
    printf("enter a num of colunm: ");
    scanf("%d",&m);
    int i;

    for(i=1;i<=n;i++){
        for(i=1;i<=m;i++){
            printf("*");
        }
        printf("\n");

    }

    return 0;
 }