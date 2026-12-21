#include <stdio.h>
int main (){
    // int n;
    // printf("num of rows: ");
    // scanf("%d",&n);
    
    int i,j,n;
    //! ##*##
    // !##*##
    // !*****
    // !##*##
    // !##*##

    for(i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            
            if(j==3 || i==3){

            printf("*");
            }else
            printf(" ");
            
            

            
        }
        printf("\n");
    }

    return 0;
}