#include "header.h"
int count(ST *p)
{
	int c=0;
	while(p!=0)
	{
		++c;
		p=p->nxt;
	}
	return c;
}
void sort_mark(ST *ptr)
{
	int c,i,j;
	c=count(ptr);
	ST **p;
	ST *temp=0;
	p=(ST**)malloc(c*sizeof(ST*));
	for(i=0;i<c;i++)
	{
		p[i]=ptr;
		ptr=ptr->nxt;
	}
	for(i=0;i<c;i++)
	{
		for(j=i+1;j<c;j++)
		{
			if((p[i]->mark)>(p[j]->mark))
			{
				temp=p[i];
				p[i]=p[j];
				p[j]=temp;
			}
		}
	}
		printf("Rollno\tname   \tmark\t\n");
		printf("______________________\n");
	for(i=c-1;i>=0;i--)
	{
		printf("%d\t%s\t%f\n",p[i]->roll,p[i]->name,p[i]->mark);			
	}
	free(p);
	p=NULL;
}
void sort_name(ST *ptr)
{

	int c,i,j;
        c=count(ptr);
        ST **p;
        ST *str_temp=0;
        p=(ST**)malloc(c*sizeof(ST*));
        for(i=0;i<c;i++)
        {
                p[i]=ptr;
                ptr=ptr->nxt;
        }
	for(i=0;i<c;i++)
	{
		for(j=i+1;j<c;j++)
		{
			if(strcmp(p[i]->name,p[j]->name)>0)
			{
				str_temp=p[i];
				p[i]=p[j];
				p[j]=str_temp;
			}
		}
	}
	for(i=0;i<c;i++)
	{
		printf("%d\t%s\t%f \n",p[i]->roll,p[i]->name,p[i]->mark);
	}
	free(p);

}

