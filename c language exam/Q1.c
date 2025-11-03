#include <stdio.h>

int main()
{
    int first,secund,third,sum;


    printf("ENter the 3 digit integer number:");
    scanf("%d",&first);

    if (first >=100  && first <=999)
    {
        third = first%10;
        secund= first/100;
        sum=secund + third;


        printf("the sum of the first and last digit is: %d\n",sum);
    }else{
        printf("please enter your 3 digit number");
    }
    
    return 0;
}