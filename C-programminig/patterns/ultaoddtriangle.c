#include <stdio.h>
int main (){
    int n;
    printf("enter the num of rows : ");
    scanf("%d",&n);

    int i , j;
    for(i=1;i<=n;i++){
        int a=1;
        for(j=1;j<=n;j++){
            // ! j =1
            printf("%d",a);
            a=n+2;
        }
        printf("\n");
    }

    return 0;
}