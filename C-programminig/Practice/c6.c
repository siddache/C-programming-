#include <stdio.h>
int main()
{
    int n ; 
    printf("enter the num to check odd or even num : ");
    scanf("%d",&n);

    if(n%2==0){
        printf("%d num this even num ",n);
    }else{
        printf("%d num is odd ",n);
    }
    return 0;
}