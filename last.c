#include <stdio.h>
struct Student 
{
int id;
float marks;
char grade;
};
union Data
{
int id;
float marks;
char grade;
};
int main() 
{
struct Student s;
union Data d;
printf("Size of structure: %lu bytes\n", sizeof(s));
printf("Size of union: %lu bytes\n", sizeof(d));
return 0;
}
