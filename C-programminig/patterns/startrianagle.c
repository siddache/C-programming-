#include <stdio.h>
int main (){
    int n;
    printf("num of rows: ");
    scanf("%d",&n);
    int m;
    printf("num of columns: ");
    scanf("%d",&m);
    int i,j,c; 

    for(i=1;i<=n;i++){
        for(j=1;j<=n;j++){
            printf("*");
            
        }
        printf("\n");
    }

    return 0;
}