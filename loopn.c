#include<stdio.h>
int main(){

    int a;
    printf("enter the number to assign it to a\n");
    scanf("%d",&a);

    for (int i = 1; i <=a; i++)
    {
        /* code */printf("%d\n",i);
    }
    for (int i = a; i >= 1; i--)
    {
        /* code */printf("%d\n",i);

    }
    
    return 0;

}