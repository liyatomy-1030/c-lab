#include <stdio.h>
int main() 
{
    int n, i, key;
    printf("How many numbers? ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the numbers:\n");
    for (i = 0; i < n; i++) 
      {
        scanf("%d", &arr[i]);
      }
    printf("Enter number to find: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Found at index %d!\n", i);
            return 0; 
            }
 }
 printf("Not found.\n");
return 0;
}

