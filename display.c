#include "header.h"
void display(ST*ptr)
{
	ST *temp=ptr;
	FILE *fp=fopen("student.h","r");
	int roll;
	char a[23];
	float mark;
	if(temp!=NULL)
	{
		printf("printing the records\n");
		printf("|rollno\t|name\t|mark|\n");
		printf("_____________________________\n");
	 	while(ptr!=0)
       		 {
        	
			 printf("|%d\t|%s\t|%f|\n",ptr->roll,ptr->name,ptr->mark);
			ptr=ptr->nxt;
		 }
		return;
        }
	fseek(fp,0,SEEK_END);
	if((ftell(fp))==0)
	{
		printf("no data found\n");
		return;
	}
	rewind(fp);

	if(ptr==0)
	{
		printf("printing the records\n");
                printf("|rollno\t|name\t|mark|\n");
                printf("_____________________________\n");
		while((fscanf(fp,"%d\t%s\t%f\n",&roll,a,&mark))!=EOF)
			printf("|%d\t|%s\t|%f|\n",roll,a,mark);
	}
}
