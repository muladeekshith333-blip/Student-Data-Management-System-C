#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<unistd.h>
typedef struct student
{
int rollno;
char name[20];
float percentage;
struct student *next;

}SLL;
// ADD
void add_record(SLL **); 

//DELETE
void delete_record(SLL **);    
void delete_all(SLL **);

//SHOW
void show_record(SLL *); 

//MODIFY
void modify_record(SLL *);


//SAVE
void save_record(SLL *);
void load_record(SLL **); 

//SORT
void sort_record(SLL **);   

//REVERSE
void reverse_record(SLL **); 

//FREE
void free_list(SLL **);






