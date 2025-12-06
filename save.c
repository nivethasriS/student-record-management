#include "header.h"
void save(ST *ptr)
{
	//struct st *ptr=hptr;

	FILE *fp=fopen("student.h","w");

	while(ptr!=0)
	{
		fprintf(fp,"%d\t%s\t%f\n",ptr->roll,ptr->name,ptr->mark);
		ptr=ptr->nxt;

	}
	fclose(fp);
}


