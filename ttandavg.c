#include <stdio.h>
struct Student {
    char name[50];
    int roll;
    float m1, m2, m3;
    float total, average;
};
int main()
{
int n, i;
printf("Enter number of students: ");
scanf("%d", &n);
struct Student s[n];
for(i = 0; i < n; i++)
{
printf("Enter details of student %d", i+1);
printf("Name: ");
scanf("%s", s[i].name);
printf("Roll Number: ");
scanf("%d", &s[i].roll);
printf("Marks in 3 subjects: ");
scanf("%f %f %f", &s[i].m1, &s[i].m2, &s[i].m3);
s[i].total = s[i].m1 + s[i].m2 + s[i].m3;
s[i].average = s[i].total / 3;
}
printf("Student Details:");
for(i = 0; i < n; i++) {
printf("\nName: %s", s[i].name);
printf("\nRoll Number: %d", s[i].roll);
printf("\nTotal Marks: %.2f", s[i].total);
printf("\nAverage Marks: %.2f", s[i].average);
}
return 0;
}
