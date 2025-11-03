#include <stdio.h>

int divisible(int num){
     if (num % 3 == 0 && num % 5 == 0)
    {
      return 1;
    }else{
        return 0;
    }
}

int main()
{

    int n;

    printf("Enter your value:");
    scanf("%d", &n);

  
    if (divisible(n))
    {
        printf("number is divisible by both 3 & 5.");
    }else{
      printf("number is not divisible by both 3 & 5.");
    }
    

    return 0;
}