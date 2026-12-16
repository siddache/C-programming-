#include <stdio.h>
int main (){
    int n;
    printf("enter the num of rows : ");
    scanf("%d",&n);

    int i , j;
    for(i=1;i<=n;i++){ // i=1, 
        for(j=1;j<=n+1-i;j++){
            j=j/2!=0; // ! j =1
            printf("%d",j);
        }
        printf("\n");
    }

    return 0;
}