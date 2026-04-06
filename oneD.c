#include <stdio.h>
int main() 
{
int arr[50],n;
int *ptr = arr; 
int i;
printf("Enter no of elements:\n");
scanf("%d",&n);
for (i = 0; i < n; i++) 
{
printf("Element %d: ", i + 1);
scanf("%d", (ptr + i)); 
}
printf("\nDisplaying elements using pointers:\n");
for (i = 0; i < n; i++)
{
printf("Value at address %p = %d\n", (ptr + i), *(ptr + i));
}
return 0;
}

