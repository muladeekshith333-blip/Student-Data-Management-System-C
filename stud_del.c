
#include<stdio.h>
#include"student.h"
void delete_record(SLL **ptr)
{
    SLL *del,*prev;
    int r,flag=0;
    char name[50],op;

    if(*ptr==0)
    {
        printf("No records found\n");
        return;
    }

    printf("R/r : Delete using roll number\n");
    printf("N/n : Delete using name\n");
    printf("Enter your choice:\n");
    scanf(" %c",&op);

    if(op=='R'||op=='r')
    {
        printf("Enter roll number:\n");
        scanf("%d",&r);
    }

    else if(op=='N'||op=='n')
    {
        printf("Enter name:\n");
        scanf(" %49[^\n]",name);

        del=*ptr;

        printf("Matching records:\n");

        while(del)
        {
            if(strcmp(del->name,name)==0)
            {
                printf("%d %s %.2f\n",
                del->rollno,del->name,del->percentage);
                flag=1;
            }

            del=del->next;
        }

        if(flag==0)
        {
            printf("Name not found\n");
            return;
        }

        printf("Enter roll number to delete:\n");
        scanf("%d",&r);
    }

    else
    {
        printf("Invalid choice\n");
        return;
    }

    del=*ptr;
    prev=0;
    flag=0;

    while(del)
    {
        if(del->rollno==r)
        {
            flag=1;

            if(del==*ptr)
                *ptr=del->next;
            else
                prev->next=del->next;

            free(del);

            printf("Record deleted successfully\n");
            break;
        }

        prev=del;
        del=del->next;
    }

    if(flag==0)
        printf("Roll number not found\n");
}


void delete_all(SLL **ptr)
{
    SLL *del;

    if(*ptr==0)
    {
        printf("No records found\n");
        return;
    }

    while(*ptr)
    {
        del=*ptr;
        *ptr=del->next;
        free(del);
    }

    printf("All records deleted successfully\n");
}


void free_list(SLL **ptr)
{
    SLL *del;

    while(*ptr)
    {
        del=*ptr;
        *ptr=del->next;
        free(del);
    }
}
