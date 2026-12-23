#include<stdio.h>
int main(){
int n;
printf("enter the value of n\n");
scanf("%d",&n);
if (n < 0)
{
    printf("Factorial is not defined for negative numbers\n");
    return 0;
}
long long fact=1;

for (int i = 1; i <= n; i++)
{
    /* code */fact=i*fact;
}

printf("factorial is %lld\n",fact);

return 0;

}