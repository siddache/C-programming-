#include <stdio.h>
int main (){
    int n;
    printf("num of rows: ");
    scanf("%d",&n);
    
    int i,j;

    for(i=1;i<=n;i++){
        for(j=1;j<=n+1-i;j++){
            printf("*");
            
        }
        printf("\n");
    }

     return 0;
}