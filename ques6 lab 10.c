/*You are a teacher who needs to manage student marks for a class. You have 5 students in your
class, each with their name and test marks. You want to create a program that:
1. Shows a list of all students with their marks in a neat table
2. Finds the top student - who got the highest marks in the test
3. Calculates the class average - the average marks of all students

How the program works:
? It stores student names like &quot;Alice&quot;, &quot;Bob&quot;, &quot;Charlie&quot; etc.
? It stores their corresponding marks like 85, 92, 78 etc.
? It displays everything in a clean table format
? It goes through all marks to find which student has the highest score
? It adds up all marks and divides by number of students to find average

You write down all student names and their scores, then you figure out who got the highest
marks and what the class average was.*/
#include<stdio.h>
int main()
{
char name[5];
int marks[5];
int sum=0;
int i;
float avg;
int highest_score=marks[0];
int highest_index;
printf("*********************************\n");
printf("\t\tStudent Record\n:");
for(i=0;i<5;i++)
{
	printf("\nenter student names:%d",i+1);
	scanf("%s",name[i]);
	printf("enter student marks:%d",i+1);
	scanf("%d",&marks[i]);
	sum=sum+marks[i];
}
avg=sum/5;
printf("name:\t\t");
printf("marks:\t\t");
for(i=0;i<5;i++)
{
	printf("%s\t\t",name[i]);
	printf("%d\t\t",marks[i]);
	if(marks[i]>highest_score)
	{
		highest_score=marks[i];
		highest_score=i;
	}
}
printf("\nhighest scorer is %s with marks %d",name[highest_score],marks[highest_score]);
printf("\nthe average of class is %.2f",avg);


}

