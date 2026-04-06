#include <stdio.h>
int extvar = 100; 
void StorageClasses() 
{
int autov = 10;
printf("Auto Variable: %d\n", autov);
static int s = 20; 
printf("Static Variable: %d\n", s);
s++; 
register int regVar = 30;
printf("Register Variable: %d\n", regVar);
printf("External Variable: %d\n",extvar);
}
int main() 
{
StorageClasses(); 
StorageClasses(); 
return 0;
}
