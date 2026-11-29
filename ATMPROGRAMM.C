#include<stdio.h>
int main(){
int  balance=5000;
int amount_withdraw;
printf("enter withdrwal amount\n");
scanf("%d",&amount_withdraw);

if (amount_withdraw > balance)
{
    printf("insufficient funds\n");

}
else if (amount_withdraw <= 0)
{
    /* code */printf("invalid amount\n");
}
else{
    balance=balance-amount_withdraw;
    printf("new balance is %d",balance);
}

return 0;

}