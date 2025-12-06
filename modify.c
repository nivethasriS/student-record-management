#include"header.h"
int total(ST *p)
{
        int c=0;
        while(p!=0)
        {
                ++c;
                p=p->nxt;
        }
        return c;
}

int roll_search(ST **p,int n)
{
	ST *ptr=*p;
	//int c=total(ptr),i=0,b=0,x;
	//ST **a=(ST**)malloc(c*sizeof(ST*));

	while(ptr!=0)
	{
		if(n==(ptr->roll))
		{
			printf("___________________________\n");
			printf("|roll no |  name  | mark   |\n");
			printf("|__________________________|\n");
			printf("|%d       %s    % 5.2f     |\n",ptr->roll,ptr->name,ptr->mark);
			printf("|__________________________|\n");
			
			return 1;

		}
		ptr=ptr->nxt;
	}
	printf("roll number is not found...\n");
	return 0;
}
void mark_search(ST **p,float n)
{
	ST *ptr=*p;
	char o;
        int c=total(ptr),i=0,b=0,x;
        ST **a=(ST**)malloc(c*sizeof(ST*));
        while(ptr!=0)
        {
                if(n==(ptr->mark))
                {
			a[b]=ptr;
			b++;
                }
                ptr=ptr->nxt;
        }
        if(b==0)
        {
                printf("not match....\n");
                return;
        }
        printf("roll\tname\tmark\n");
        printf("________________________\n");
        for(i=0;i<b;i++)
        {
                printf("|%d\t%s\t%f|\n",a[i]->roll,a[i]->name,a[i]->mark);
        }
        printf("__________________________________________\n");
        printf("|...Enter Which record to modification... |\n");
        printf("|                                         |\n");
        printf("|       N/n : To Search Name              |\n");
        printf("|                                         |\n");
        printf("|       P/p : Mark based                  |\n");
        printf("|                                         |\n");
        printf("|       Enter Your Choicce:               |\n");
        printf("|_________________________________________|\n");
        getchar();
        if(b==1)
        {
                scanf(" %c",&o);
                if((o=='N')||(o=='n'))

                {
                        name_modify(p,a[0]->roll);
                }
                else if((o=='P')||(o=='p'))
                {
                        mark_modify(p,a[0]->roll);
                }
        }
	else if(b>1)
        {
                scanf(" %c",&o);
                printf("enter roll nember...\n");
                scanf("%d",&x);
                if((o=='N')||(o=='n'))
                {
                        name_modify(p,x);
                }
                else if((o=='P')||(o=='p'))
                {
                        mark_modify(p,x);
                }
        }
}

void name_search(ST **p,char *s)
{
	ST *ptr=*p;
	char o;
        int c=total(ptr),i=0,b=0,x;
        ST **a=(ST**)malloc(c*sizeof(ST*));
	while(ptr!=0)
        {
                if((strcmp(ptr->name,s))==0)
                {
			a[b]=ptr;
			b++;
                }
                ptr=ptr->nxt;
        }
	if(b==0)
	{
		printf("not match....\n");
		return;
	}
	printf("roll\tname\tmark\n");
	printf("________________________\n");
	for(i=0;i<b;i++)
	{
		printf("|%d\t%s\t%f|\n",a[i]->roll,a[i]->name,a[i]->mark);
	}
	printf("__________________________________________\n");
	printf("|...Enter Which record to modification... |\n");
        printf("|                                         |\n");
        printf("|       N/n : To Search Name              |\n");
	printf("|                                         |\n");
        printf("|       P/p : Mark based                  |\n");
	printf("|                                         |\n");
	printf("|       Enter Your Choicce:               |\n");
	printf("|_________________________________________|\n");
	getchar();
	if(b==1)
	{
		scanf(" %c",&o);
		if((o=='N')||(o=='n'))
       
	   	{
		   	name_modify(p,a[0]->roll);
		}
	       	else if((o=='P')||(o=='p'))
		{
			mark_modify(p,a[0]->roll);
		}
	}
	else if(b>1)
	{
		scanf(" %c",&o);
		printf("enter roll nember...\n");
		scanf("%d",&x);
		if((o=='N')||(o=='n'))
		{
			name_modify(p,x);
		}
		else if((o=='P')||(o=='p'))
		{
			mark_modify(p,x);
		}
	}


}

void mark_modify(ST **p,int nu)//roll number based
{
	float f;
	ST *ptr=*p;
	while(ptr!=0)
	{
		if((ptr->roll)==nu)
		{ 
			printf("Enter new mark...\n");
			scanf("%f",&f);
			ptr->mark=f;
			return;
		}
		ptr=ptr->nxt;
	}
}
void name_modify(ST **p,int s)
{
	//rollnumder based
	char b[25];
	ST *ptr=*p;
        while(ptr!=0)
        {
                if((ptr->roll)==s)
                {
                        printf("Enter new name...\n");
                        scanf("%s",b);
                        strcpy(ptr->name,b);
			printf("name modified...\n");
                        return;
                }
                ptr=ptr->nxt;
        }


}
/*void name_modify_name(ST **p,char *s)
{
	char d[23];
	ST *ptr=*p;
	int c=total(ptr),n=0,i,b=0;
        ST **a=(ST**)malloc(c*sizeof(ST*));
	while(ptr!=0)
	{
		if((strcmp(ptr->name,s))==0)
		{
			a[n]=ptr;
			++n;
		}
		ptr=ptr->nxt;
	}
	if(n>1)
	{
		printf("Rollno\tname\tmark\n");
                printf("_____________________________\n");
                for(i=0;i<n;i++)
                {
                        printf("%d\t%s\t%f\n",a[i]->roll,a[i]->name,a[i]->mark);
                }
                printf("enter roll number to modify....\n");
                scanf("%d",&b);
                name_modify(p,b);

	}
	else
	{
		printf("Enter new name...\n");
		strcpy(a[0]->name,d);
		printf("name modified...\n");
		return;
	}
}
void mark_modify_name(ST **p,char *s)
{
	ST *ptr=*p;
	int c=total(ptr),n=0,i,b=0;
	ST **a=(ST**)malloc(c*sizeof(ST*));
	float f;
	while(ptr!=0)
	{
		if((strcmp(ptr->name,s))==0)
		{
			a[n]=ptr;
			n++;
		}
		ptr=ptr->nxt;
	}
	if(n>1)
	{
		printf("Rollno\tname\tmark\n");
                printf("_____________________________\n");
                for(i=0;i<n;i++)
                {
                        printf("%d\t%s\t%f\n",a[i]->roll,a[i]->name,a[i]->mark);
                }
                printf("enter roll number to modify....\n");
                scanf("%d",&b);
		mark_modify(p,b);
	}
	else
	{
		printf("Enter new mark...\n");
		scanf("%f",&f);
		printf("\n");
		printf("mark modified...\n");
		a[0]->mark=f;
		return;
	}
	
}
void mark_modify_mark(ST **p,float s)
{
        ST *ptr=*p;
	int c=total(ptr),n=0,i,b=0;
        ST **a=(ST**)malloc(c*sizeof(ST*));
       	float f;
        while(ptr!=0)
        {
                if(ptr->mark==s)
                {
			a[n]=ptr;
			n++;
		}
                ptr=ptr->nxt;
	}
	if(n>1)
	{
		printf("Rollno\tname\tmark\n");
                printf("_____________________________\n");
                for(i=0;i<n;i++)
                {
                        printf("%d\t%s\t%f\n",a[i]->roll,a[i]->name,a[i]->mark);
                }
                printf("enter roll number to modify....\n");
                scanf("%d",&b);
                mark_modify(p,b);
	}
	else
	{
	      	printf("Enter new mark...\n");
		scanf("%f",&f);
		printf("\n");
		printf("mark modified...\n");
	       	a[0]->mark=f;
		return;
	}
        
}
void name_modify_mark(ST **p,float s)
{
        char d[25];
        ST *ptr=*p;
	int c=total(ptr),n=0,i,b=0;
        ST **a=(ST**)malloc(c*sizeof(ST*));

        while(ptr!=0)
        {
                if((ptr->mark)==s)
                {
			a[n]=ptr;
                        n++;
		}
		ptr=ptr->nxt;
	}
	if(n>1)
	{
		printf("Rollno\tname\tmark\n");
                printf("_____________________________\n");
                for(i=0;i<n;i++)
                {
                        printf("%d\t%s\t%f\n",a[i]->roll,a[i]->name,a[i]->mark);
                }
                printf("enter roll number to modify....\n");
                scanf("%d",&b);
		name_modify(p,b);
	}
	else
	{
	       	printf("Enter new name...\n");
		scanf("%s",d);
		strcpy(a[0]->name,d);
	       	printf("name modified...\n");
		return;
	}
}
*/
