#include "header.h"
int time(ST *);
void delete_node(ST **ptr,int n)
{
	char a;
        ST *prev,*temp;
        temp=*ptr;
	printf("do you want to delete the data confirmly.........then press (y/Y)\n");
	scanf(" %c",&a);
	if((a=='Y')||(a=='y'))
	{
		while(temp!=0)
        	{
                	if(temp->roll==n)
                	{
                    	if(temp==*ptr)
                    	*ptr=temp->nxt;
                    	else
                     	prev->nxt=temp->nxt;

                	 free(temp);
                 	return;
                	}
                	else
                	{
                        	prev=temp;
                        	temp=temp->nxt;
                	}
       		}
       	}
}
int time(ST *ptr)
{
	int c=0;
	while(ptr!=0)
	{
		++c;
		ptr=ptr->nxt;
	}
	return c;
}
void delete_name(ST **ptr,char *s)
{
	ST *temp;
	temp=*ptr;
	int n=0,i=0,op=0;
	int c=time(temp);
	ST **p=(ST**)malloc(c*sizeof(ST*));
	while(temp!=0)
	{
		if((strcmp(temp->name,s))==0)
		{
			
			p[n]=temp;
			n++;
		}
		temp=temp->nxt;
	}
	printf("Rollno\tname\tmark\n");
        printf("____________________________\n");
        for(i=0;i<n;i++)
       	{
		printf("%d\t%s\t%f\n",p[i]->roll,p[i]->name,p[i]->mark);
	}
	if(n>1)
	{
		printf("enter roll number to delete..\n");
		scanf("%d",&op);
		delete_node(ptr,op);
	}
	else if(n==1)
	{
		delete_node(ptr,p[0]->roll);
	}
	else
		printf("name not found..\n");
}



