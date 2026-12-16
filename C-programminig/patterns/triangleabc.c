#include <stdio.h>
int main()
{

    int n ;
    printf("enter a numbers to print alphabet : ");
    scanf("%d",&n);
    // ! A B C D 
    // ! A B C 
    // ! A B 
    // ! A 

    for(int i=1 ; i <= n ; i++  ){
        int a=1;
       for(int i =1 ; i <=n+1-i ; i ++){
        int d =a +64;
        char ch =(char)d;
        printf("%c",ch);
        a++;
       }
       printf("\n");
    }
    
    return 0;
}