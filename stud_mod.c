
#include<stdio.h>
#include"student.h"

void modify_record(SLL *ptr)
{
SLL *temp,*target=NULL;
int roll,count=0;
char op, name[50];
float percentage;

if(ptr==NULL)
{
printf("No records available\n");
return;
}

printf("Enter which record to search for modification\n");
printf("R/r : Search by roll number\n");
printf("N/n : Search by name\n");
printf("P/p : Search by percentage\n");
printf("Enter your choice: ");
scanf(" %c",&op);

if(op=='R' || op=='r')
{
printf("Enter roll number: ");
scanf("%d",&roll);
while(ptr!=NULL)
{
if(ptr->rollno==roll)
{
target=ptr;
break;
}
ptr=ptr->next;
}
}
else if(op=='N' || op=='n')
{
printf("Enter student name: ");
scanf(" %[^\n]",name);
temp=ptr;
while(temp!=NULL)
{
if(strcmp(temp->name,name)==0)
{
printf("Roll: %d Name: %s Percentage: %.2f\n",temp->rollno,temp->name,temp->percentage);
target=temp;
count++;
}
temp=temp->next;
}
if(count>1)
{
printf("Enter roll number to modify: ");
scanf("%d",&roll);
target=NULL;
temp=ptr;
while(temp!=NULL)
{
if(temp->rollno==roll && strcmp(temp->name,name)==0)
{
target=temp;
break;
}
temp=temp->next;
}
}
}
else if(op=='P' || op=='p')
{
printf("Enter percentage: ");
scanf("%f",&percentage);
temp=ptr;
while(temp!=NULL)
{
if(temp->percentage==percentage)
{
printf("Roll: %d Name: %s Percentage: %.2f\n",temp->rollno,temp->name,temp->percentage);
target=temp;
count++;
}
temp=temp->next;
}
if(count>1)
{
printf("Enter roll number to modify: ");
scanf("%d",&roll);
target=NULL;
temp=ptr;
while(temp!=NULL)
{
if(temp->rollno==roll && temp->percentage==percentage)
{
target=temp;
break;
}
temp=temp->next;
}
}
}
else
{
printf("Invalid choice\n");
return;
}

if(target==NULL)
{
printf("Requested record not found\n");
return;
}

printf("\nCurrent student details:\n");
printf("Roll number: %d\n",target->rollno);
printf("Name: %s\n",target->name);
printf("Percentage: %.2f\n",target->percentage);

printf("Enter updated name: ");
scanf(" %[^\n]",target->name);

printf("Enter updated percentage: ");
scanf("%f",&target->percentage);

printf("Student record modified successfully\n");
}

