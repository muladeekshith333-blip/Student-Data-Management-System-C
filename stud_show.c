
#include<stdio.h>
#include"student.h"

void show_record(SLL *ptr)
{
if(ptr==NULL)
{
printf("No records available\n");
return;
}

while(ptr!=NULL)
{
printf("%d %s %.2f\n",ptr->rollno,ptr->name,ptr->percentage);
ptr=ptr->next;
}

}




void sort_record(SLL **ptr)
{
SLL *temp,*p;
int op,roll;
char name[50];
float percentage;

if(*ptr==NULL)
{
printf("No records available\n");
return;
}

printf("1. Sort by name\n");
printf("2. Sort by percentage\n");
printf("Enter your choice: ");
scanf("%d",&op);

if(op==1)
{
for(temp=*ptr;temp->next!=NULL;temp=temp->next)
{
for(p=temp->next;p!=NULL;p=p->next)
{
if(strcmp(temp->name,p->name)>0)
{
roll=temp->rollno;
temp->rollno=p->rollno;
p->rollno=roll;

strcpy(name,temp->name);
strcpy(temp->name,p->name);
strcpy(p->name,name);

percentage=temp->percentage;
temp->percentage=p->percentage;
p->percentage=percentage;
}
}
}
}
else if(op==2)
{
for(temp=*ptr;temp->next!=NULL;temp=temp->next)
{
for(p=temp->next;p!=NULL;p=p->next)
{
if(temp->percentage<p->percentage)
{
roll=temp->rollno;
temp->rollno=p->rollno;
p->rollno=roll;

strcpy(name,temp->name);
strcpy(temp->name,p->name);
strcpy(p->name,name);

percentage=temp->percentage;
temp->percentage=p->percentage;
p->percentage=percentage;
}
}
}
}
else
{
printf("Invalid choice\n");
return;
}

printf("Records sorted successfully\n");
}

void reverse_record(SLL **ptr)
{
    SLL *prev=0,*cur=*ptr,*next;

    if(*ptr==0)
    {
        printf("No records found\n");
        return;
    }

    while(cur)
    {
        next=cur->next;

        cur->next=prev;

        prev=cur;
        cur=next;
    }

    *ptr=prev;

    printf("List reversed successfully\n");
}

