#include<stdio.h>
#include<stdlib.h>
int main(int argc,char *argv[])
{
int m1,m2,m3,m4,m5,total;
float average;
const char *name;
if(argc!=7)
{
printf("Usage: %s <Name> <M1> <M2> <M3> <M4> <M5>\n",argv[0]);
return 1;
}
name = argv[1];
int marks[5];
for (int i = 0; i < 5; i++) {
    char *end;
    long value = strtol(argv[i + 2], &end, 10);
    if (end == argv[i + 2] || *end || value < 0 || value > 100) {
        fprintf(stderr, "Each mark must be an integer from 0 to 100.\n");
        return 1;
    }
    marks[i] = (int)value;
}
m1 = marks[0];
m2 = marks[1];
m3 = marks[2];
m4 = marks[3];
m5 = marks[4];
total=m1+m2+m3+m4+m5;
average=total/5.0f;
printf("\n---- STUDENT REPORT ----\n");
printf("Student Name : %s\n",name);
printf("Mark 1       : %d\n",m1);
printf("Mark 2       : %d\n",m2);
printf("Mark 3       : %d\n",m3);
printf("Mark 4       : %d\n",m4);
printf("Mark 5       : %d\n",m5);
printf("Total        : %d\n",total);
printf("Average      : %.2f\n",average);
if(m1<35||m2<35||m3<35||m4<35||m5<35)
{
printf("Result       : FAIL\n");
}
else
{
printf("Result       : PASS\n");
if(average>=90)
printf("Grade        : A+\n");
else if(average>=80)
printf("Grade        : A\n");
else if(average>=70)
printf("Grade        : B\n");
else if(average>=60)
printf("Grade        : C\n");
else
printf("Grade        : D\n");
}
return 0;
}
