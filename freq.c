#include<stdio.h> 
int main() 
{
char str[200];
int i,j,count=0;
printf("ENTER A STRING:");
scanf("%s",str);
for (i=1;str[i]!='\0';i++)
{
  if(str[i]=="*")
  {
  continue;
   count=1;
   }
 for (j=i+1;str[i]!='\0';j++)
 {
 if(str[i]==str[j]);
 count++;
 str[j]=="*";
 }
 if (str[i]!='\0')
printf("%c=%d\n",str[i],count);
 }
 return 0;
 }
 


