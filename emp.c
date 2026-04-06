#include<stdio.h>
struct employee
{
char name[50];
int id;
float salary;
};
int main()
{
int n;
printf("ENTER THE NUMBER OF EMPLOYEES:");
scanf("%d", &n);
struct employee emp[n];
for (int i = 0; i < n; i++)
{
printf("Enter details for employee %d", i+1 );
 printf("Enter name: ");
scanf("%s",emp[n]);
for (int j = 0; emp[i].name[j] != '\0'; j++)
{
if (emp[i].name[j] == '\n') 
{
emp[i].name[j] = '\0';
}
}
printf("Enter ID: ");
scanf("%d", &emp[i].id);
printf("Enter salary: ");
scanf("%f", &emp[i].salary);
  }
printf("Employee Details:");
for (int i = 0; i < n; i++) 
{
printf("Employee %d", i + 1);
printf("Name: %s", emp[i].name);
printf("ID: %d", emp[i].id);
printf("Salary: %.2f\n", emp[i].salary);
}

    


