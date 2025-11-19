#include <stdio.h>
#include<conio.h>
#include<string.h>
#define total 5

int main() {
    char name[20];
    int marks[20];
    int i;
    int highest =marks[0];
    float avg;
printf("Enter student details:\n");
    for(i = 0; i < total; i++) 
	{
        printf("Enter name %d: ", i+1);
        scanf("%s",name);
        printf("Enter marks %d: ", i+1);
        scanf("%d", &marks[i]);
        if(marks[i]>highest)
        {
        	highest=marks[i];
		}
    }
    printf("\nStudents Marks:\n");
    printf("Name\t\tMarks\n");
    for(i = 0; i < total; i++) {
        printf("%s     %d", name[i], marks[i]);
       
    }
     avg=marks[i]/total;
    printf("the average=%f\n",avg);
    printf("the highest marks=%d of %s",highest,name[i]);
}

