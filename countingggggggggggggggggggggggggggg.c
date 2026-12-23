#include<stdio.h>
int main(){
int n;
int count=0;
printf("enter the value of n\n");
scanf("%d",&n);

if (n==0)
{
    /* code */printf("the number of digits=1");
}

else{
    for (; n != 0; n=n/10)
    {
        count++;
    }
    
}

printf("number of digits =%d\n",count);

return 0;

}