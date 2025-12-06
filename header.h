#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct student
{
        int roll;
        char name[20];
        float mark;
        struct student *nxt;
}ST;
void add_data(ST **);
void delete_node(ST **,int );
void delete_name(ST **,char *);
void display(ST *);
int roll_search(ST **,int );
void mark_search(ST **,float );

void mark_modify(ST **,int );
void name_modify(ST **,int );
void save(ST *);
void sort_name(ST *);
void sort_mark(ST *);
void delete_all(ST **);
void reverse(ST *);
void name_search(ST **,char *);

