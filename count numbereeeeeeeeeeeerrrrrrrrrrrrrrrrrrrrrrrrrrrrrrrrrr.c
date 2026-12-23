#include<stdio.h>
int main(){

    int n;
    printf("enter the value of n\n");
    scanf("%d",&n);
if (n==0)
{
    /* code */printf("count=1");
}

else{
    int count=0;

    while (n!=0){
count++;
n=n/10;
    }
    printf("count is equal to %d\n",count);


}

return 0;

}