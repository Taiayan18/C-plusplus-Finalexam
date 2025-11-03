#include <stdio.h>

int main() {
    int n;

    printf("Enter the size of the arrays: ");
    scanf("%d", &n);

    int arr1[n], arr2[n], sum[n];
    int *p1 = arr1, *p2 = arr2, *ps = sum;

   
    
    printf("Enter elements of first array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", p1 + i);  
    }

    
    printf("Enter elements of second array: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", p2 + i);  
    }

 
    for (int i = 0; i < n; i++) {
        *(ps + i) = *(p1 + i) + *(p2 + i); 
    }

   
    printf("Sum of arrays: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(ps + i));
    }
    printf("\n");

    return 0;
}