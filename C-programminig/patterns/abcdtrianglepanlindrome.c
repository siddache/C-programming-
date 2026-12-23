#include <stdio.h>
int main()
{
    int n ;
    printf("enter the num of rows : ");
    scanf("%d",&n);

    for(int i =1 ; i<=n;i++){
        for(int j=1;j<=n-i;j++){
            printf(" ");
        }
        
        for(int k=1;k<=i;k++){
            printf("%c",k+64);
        }
        int a =i-1;
        for(int s=1;s<=a;s--){
            printf("%c",a+64);
        }
        
        
        printf("\n");

    }
    return 0;
}