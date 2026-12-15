
#include<stdio.h>
#include"student.h"

void save_record(SLL *ptr)
{
    FILE *fp;

    fp=fopen("student.dat","w");

    if(fp==0)
    {
        printf("File cannot be opened\n");
        return;
    }

    while(ptr)
    {
        fprintf(fp,"%d %s %.2f\n",
        ptr->rollno,ptr->name,ptr->percentage);

        ptr=ptr->next;
    }

    fclose(fp);

    printf("Records saved successfully\n");
}


void load_record(SLL **ptr)
{
    FILE *fp;
    SLL *new,*last;

    fp=fopen("student.dat","r");

    if(fp==0)
    {
        printf("No previous records found\n");
        return;
    }

    while(1)
    {
        new=malloc(sizeof(SLL));

        if(new==0)
        {
            printf("Memory not allocated\n");
            fclose(fp);
            return;
        }

        if(fscanf(fp,"%d %s %f",&new->rollno,new->name,&new->percentage)!=3)
        {
            free(new);
            break;
        }

        new->next=0;

        if(*ptr==0)
            *ptr=new;
        else
        {
            last=*ptr;

            while(last->next)
                last=last->next;

            last->next=new;
        }
    }

    fclose(fp);

    printf("Previous records loaded successfully\n");
}
