#include <stdio.h>
int main(){
    int n ; 
    printf("enter the num of row : ");
    scanf("%d",&n);

    for(int i =1;i<=n;i++){
        int a=i-1;
        for(int j=1;j<=i-1;j++){
            printf("%c",'A'+j-1);
            a--;
        }
        printf("\n");
    }
    return 0;

}