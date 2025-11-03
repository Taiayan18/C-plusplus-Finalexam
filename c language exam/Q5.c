#include <stdio.h>

int main()
{

     for (int i=10; i>=6; i--)
    {
        for(int k=i;k<10;k++){
            printf("_");
        }
        for (int j=i; j>=6; j--)
        {
            printf("%d",j);
        }

        printf("\n");
    }

    return 0;
}