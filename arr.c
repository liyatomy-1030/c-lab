#include<stdio.h>
int sumArray(int arr[], int size)
{
int sum = 0;
for (int i = 0; i < size; i++)
{
sum += arr[i];
}
return sum;
}
void main()
{
int n,i;
printf("ENTER THE NO.OF ELEMENTS IN THE ARRAY:");
scanf("%d",&n);
int arr[n];
printf("ENTER THE ELEMENTS OF THE ARRAY:");
for ( i = 0; i < n; i++) 
{
scanf("%d", &arr[i]);
}
int sum = sumArray(arr, n);
printf("SUM OF THE ARRAY ELEMENTS: %d\n", sum);
}



