#include<stdio.h>
int power(int base,int expo)
    {
    
    if (expo== 0)
        return 1;  
    return expo * power(expo,base-1);  
}
 int main()
 {
 int base,expo;
 printf("ENTER THE VALUES OF BASE AND EXPONENT:");
 scanf("%d%d",&base,&expo);
 printf("%d^%d = %d\n", base, expo, power(base,expo));
 return 0;
 }
 
 
