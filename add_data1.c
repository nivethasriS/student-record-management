#include"header.h"
int n=0;
void data(ST **);
void add_data(ST **p)
{
	char a;
	do
	{
		printf("<----enter data 1.name 2.mark----> \n");
		data(p);
		printf("do you want do add one more data then press'y/Y' \n");
		scanf(" %c",&a);
	}while((a=='Y')||(a=='y'));
}
void data(ST **ptr)
{
    ST *temp = (ST*)malloc(sizeof(ST));
    scanf("%s %f", temp->name, &temp->mark);
    temp->nxt = NULL;
    int roll = 1;
    ST *p = *ptr;
    while (p != NULL && p->roll == roll)
    {
        roll++;
        p = p->nxt;
    }
    temp->roll = roll;
    if (*ptr == NULL || temp->roll < (*ptr)->roll) 
    {
        temp->nxt = *ptr;
        *ptr = temp;
    }
    else 
    {
        ST *last = *ptr;
        while (last->nxt != NULL && last->nxt->roll < temp->roll)
            last = last->nxt;
        temp->nxt = last->nxt;
        last->nxt = temp;
    }
}


