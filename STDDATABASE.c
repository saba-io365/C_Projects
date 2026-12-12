#include<stdio.h>

int main(void)
{
int rollNo,marks;
char name[50],department[50];

printf("Enter Roll Number:");
if (scanf("%d", &rollNo) != 1) return 1;

printf("Enter Name:");
if (scanf("%49s", name) != 1) return 1;

printf("Enter Department:");
if (scanf("%49s", department) != 1) return 1;

printf("Enter Marks:");
if (scanf("%d", &marks) != 1) return 1;

printf("\nSTUDENT RECORD\n");
printf("Roll Number:%d\n",rollNo);
printf("Name:%s\n",name);
printf("Department:%s\n",department);
printf("Marks:%d\n",marks);
}
