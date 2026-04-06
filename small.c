#include <stdio.h>
int main()
{
    int n, i;
    int min, max;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
if (n <= 0) {
        printf("Array size must be greater than 0.\n");
        return 1;
    }
int arr[n];
printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
min = arr[0];
max = arr[0];
for (i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i];
        }
    }
printf("Minimum value = %d\n", min);
printf("Maximum value = %d\n", max);
return 0;
}

