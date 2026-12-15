#include<stdio.h>
#include"student.h"

void add_record(SLL **ptr)
{
    SLL *new,*temp;
    int r,found;

    new=malloc(sizeof(SLL));

    if(new==0)
    {
        printf("Memory not allocated\n");
        return;
    }

    r=1;

    // Find the smallest available roll number
    while(1)
    {
        found=0;
        temp=*ptr;

        while(temp)
        {
            if(temp->rollno==r)
            {
                found=1;
                break;
            }
            temp=temp->next;
        }

        if(found==0)
            break;

        r++;
    }

    new->rollno=r;

    printf("Enter student name:\n");
    scanf(" %[^\n]",new->name);

    printf("Enter student percentage:\n");
    scanf("%f",&new->percentage);

    if(new->percentage<0 || new->percentage>100)
    {
        printf("Invalid percentage. Enter between 0 and 100\n");
        free(new);
        return;
    }

    if(*ptr==0 || (*ptr)->rollno > new->rollno)
    {
        new->next=*ptr;
        *ptr=new;
    }
    else
    {
        temp=*ptr;

        while(temp->next && temp->next->rollno < new->rollno)
            temp=temp->next;

        new->next=temp->next;
        temp->next=new;
    }

    printf("Record added successfully\n");
    printf("Roll number = %d\n",new->rollno);
}




