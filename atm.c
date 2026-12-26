#include<stdio.h>
int main()
{
    int pin,choice;
    float balance=59999.98,amt,deposit;
    printf("==========================\n");
    printf("|| WELCOME TO THE ATM ||\n");
    printf("==========================\n");

    printf("ENTER YOUR ATM PIN (in 4 digit for eg:1234)\n");
    scanf("%d",&pin);
   
    if(pin>=1000&&pin<=9999)
    {
        printf("LOGIN SUCCESSFULL");
        printf("CHOICE WHAT DO YO WANT");

        printf("\n===================\n");
        printf("1: CHECK BALENCE\n");
        printf("2: WHITJDRAW MONEY\n");
        printf("3: DEPOSITE MONEY\n");
        printf("=====================\n");

        printf("\nENTER YOUR CHOICE=");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
            printf("\nyour balance = $%f\n",balance);
            break;

            case 2:
            printf("\nenter withdrawl amount=\n");
            scanf("%f",&amt);

            if(amt<=0)
            {
                printf("\ninvalid amount");
            }
            else if(amt<=balance)
            {
              balance=balance-amt;
                printf("\n|| WITHDRAWL SUCCESSFULL ||");
                printf("\nyour balance = %f",balance);
            }
            else{
                printf("\nINSUFFICIENT BALANCE");
            }
            break;

            case 3:
            printf("\nplease enter deposite amount");
            scanf("%f",&amt);
            if(amt>0)
            {
            balance=balance+amt;
            printf("\nyour balance = %f",balance);
            }
            else{
                printf("\ninvalid amount");
            }
            break;
        }
    }
    else
    {
        printf("\nINCORRECT PIN\n");
    }
    
    printf("=========================\n");
     printf("THANKS FOR VISITING\n");
    printf("==========================\n");


return 0;
}
