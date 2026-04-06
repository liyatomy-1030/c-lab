#include <stdio.h>
void sortArray(int *arr, int n) {
int *ptr1, *ptr2, temp;
for (ptr1 = arr; ptr1 < arr + n - 1; ptr1++) {
for (ptr2 = ptr1 + 1; ptr2 < arr + n; ptr2++) {
if (*ptr1 > *ptr2) {
temp = *ptr1;
*ptr1 = *ptr2;
*ptr2 = temp;
}}}
int main() {
printf("Enter the number of elements: ");
scanf("%d", &n);
int arr[n];  
printf("Enter %d elements: ", n);
for (int i = 0; i < n; i++) {
scanf("%d", &arr[i]);
  }
printf("Original array: ");
for (int i = 0; i < n; i++) {
printf("%d ", arr[i]);
}
printf("\n");
return 0;
}


