#include <stdio.h>

void main()
  {
    int num, factorial = 1, i = 1;
    printf("Enter a number: ");
    scanf("%d", &num);
    if (num<0)
       printf("INAVALID INPUT");
    else
    {
     while (i <= num) 
    {
        factorial *= i;  
        i++;           
    }
    printf("Factorial of %d is %d\n", num, factorial);
    }
  }

