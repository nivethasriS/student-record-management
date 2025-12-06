#include "header.h"
void reverse(ST *p)
{
	if(p!=0)
	{
		reverse(p->nxt);
		printf("___________________________\n");
		printf("%d\t%s\t%f\n",p->roll,p->name,p->mark);
	}
}

