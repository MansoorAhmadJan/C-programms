#include<stdio.h>
int main(){
    int n;
    int count=1 ;
    printf("enter the value of n\n");
    printf("%d",&n);
    if (n==0)
    {
        /* code */printf("number of digits=1");
    }

    for (int i = 1; i <= n; i++)
    {
        /* code */count=n/10;
    }
    printf("number of digits=count\n");

    return 0;
    
}