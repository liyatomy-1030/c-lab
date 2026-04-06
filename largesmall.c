#include<stdio.h>
void main()
{
int a[100],i,j,largest,smallest,n;

 printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) 
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &a[i]);
    }

largest=a[0];
for(i=1;i<n;i++)
{
if(a[i]>largest)
{
largest=a[i];
}
printf("largest=%d",largest);
}
}
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
{
smallest=a[0];
for(i=1;i<n;i++)
{
if(a[i]<smallest)
{
smallest=a[i];
}
printf("smallest=%d",smallest);
}
}

