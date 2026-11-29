#include<stdio.h>
int main(){
    int n;
    printf("enter the value of n\n");
    scanf("%d",&n);
    long long factorial=1;

    for (int i = 1; i <=n ; i++)
    {
        /* code */factorial=factorial*i;
    }
    printf("%lld\n",factorial);

    return 0;
}