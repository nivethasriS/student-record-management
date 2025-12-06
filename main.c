#include"header.h"
void delete_all(ST **);
int main()
{
       	ST *hptr=0;
	int num,no;
	char a[20];
	float m;
        char op,ch,x,n,o;//x for exit      
	while(1)
	{
		printf(" _________________________________\n");
		printf("|    **student record menu**     |\n");
       		printf("|    A/a : Add New Record        |\n");
       		printf("|    D/d : Dlete A Record        |\n");
       		printf("|    S/s : Display A Record      |\n");
		printf("|    M/m : Modify A Record       |\n");
		printf("|    V/v : Save                  |\n");
		printf("|    E/e : Exit                  |\n");
		printf("|    T/t : Sort The List         |\n");
		printf("|    L/t : Delete all records    |\n");
		printf("|    R/r : Reverse the list      |\n");
		printf("|________________________________|\n");
       		printf("\n");
		printf("**enter your option**\n");
                scanf(" %c",&op);
                switch(op)
                {
                        case 'A':
                        case'a':
                                add_data(&hptr);
			       	break;
                        case 'D':
                        case'd':
				printf("________________________________\n");
				printf("|   Enter      			|\n");
				printf("|R/r : Enter rollno to delete   |\n");
				printf("|                               |\n");
				printf("|N/n : Enter name to delete     |\n");  
				printf("|                        	|\n");
				printf("|   Enter your choice:      	|\n");
				printf("|_______________________________|\n");
				scanf(" %c",&ch);
				if((ch=='R')||(ch=='r'))
				{
					printf("enter roll number to delete...\n");
					scanf("%d",&num);
					delete_node(&hptr,num);
				}
				else if((ch=='N')||(ch=='n'))
				{
					printf("Enter name to delete....\n");
					scanf("%s",a);
					delete_name(&hptr,a);
				}
                                break;
                        case 'S':
                        case's':
                                display(hptr);
                                break;
                        case 'M':
                        case'm':
				printf("_____________________________________________________\n");
				printf("|***Enter which record to search for modification*** |\n");
				printf("|                                                    |\n");
				printf("|          R/r : To Search Rollno                    |\n");
				printf("|                                                    |\n");
				printf("|          N/n : To Search Name                      |\n");
				printf("| 						     |\n");
				printf("|          P/p : Mark based                          |\n");
				printf("|                                                    |\n");
				printf("|       Enter your Choice:                           |\n");
				printf("|____________________________________________________|\n");
				scanf(" %c",&o);
                                if((o=='R')||(o=='r'))
				{
					printf("Enter roll number to Search...\n");
					scanf("%d",&no);
					int c=roll_search(&hptr,no);					
					if(c==1)
					{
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
						scanf(" %c",&o);
						if((o=='N')||(o=='n'))
						{
							name_modify(&hptr,no);
							printf("displaying the modify data...\n");
							display(hptr);
						}
						else if((o=='P')||(o=='p'))
						{
							mark_modify(&hptr,no);
							printf("displaying the modify data...\n");
							display(hptr);
						}
						else
							printf("enter correct option..\n");
					}
				}
				else if((o=='N')||(o=='n'))
				{
					printf("Enter name  to Search...\n");
                                        scanf("%s",a);
					name_search(&hptr,a);
				}
				else if((o=='P')||(o=='p'))
                                {
                                        printf("Enter mark to Search...\n");
                                        scanf("%f",&m);
                                      mark_search(&hptr,m);
                                               
                                }
		

				break;
                        case 'V':
                        case'v':
				save(hptr);
                                break;
                        case 'E':
                        case'e':
				printf("_____________________________________\n");
				printf("|                                   |\n");
				printf("|            ...Enter....           |\n");
				printf("| S/s : save & Exist                |\n");
				printf("|                                   |\n");
				printf("| E/e : Exit without saving         |\n");
				printf("|                                   |\n");
				printf("|	Enter your choice:          |\n");
				printf("|___________________________________|\n");
				scanf(" %c",&x);
				if((x=='S')||(x=='s'))
				{
					save(hptr);
					printf(".....succesfully saved.....\n");
					return 0;
				}
				else if((x=='E')||(x=='e'))
					return 0;
                        case 'T':
                        case't':
				printf("--------------------------------\n");
				printf("|        ....Enter.....        | \n");
				printf("|                              | \n");
				printf("|   N/n : Sort with Name       | \n");
				printf("|			       | \n");
				printf("|   P/p : Sort with mark       | \n");
				printf("|                              |\n");
				printf("|     Enter your choice:       | \n");
				printf("|                              | \n");
				printf("|----------------------------- | \n");
              			scanf(" %c",&x);
				if((x=='N')||(x=='n'))
				{
					printf("sorting based on name\n");
					sort_name(hptr);
				}
				else if((x=='P')||(x=='p'))
				{
					printf("sorting based on mark\n");
					sort_mark(hptr);
				}
				break;
                        case'L':
                        case'l':
				delete_all(&hptr);
				printf("all data are deleted succesfully...\n");
                                break;
                        case 'R':
                        case 'r':
				printf(".......reverse order of data.......\n");
				reverse(hptr);
				break;
                        default:
				printf("\n");
                                printf("..............please enter proper option...................\n");
                                break;
                }
        }
}
void delete_all(ST **ptr)
{
	FILE *fp=fopen("student.h","w");
	char k;
	ST *temp;
	printf("do you want to delete the data completely..............(y or n)\n");
	scanf(" %c",&k);
	if((k=='y')||(k=='Y'))
	{
		while(*ptr!=0)
		{
			temp=*ptr;
			*ptr=(*ptr)->nxt;
			free(temp);
		}
	}
}
/*void load(ST **ptr)
{
	ST *temp;
	FILE *fp=fopen("student.h","r");
	int rol;
	char a[25];
	float marks;

	while((fscanf(fp,"%d%s%f",&rol,a,&marks))==3)
	{
		temp=(ST*)malloc(sizeof(ST));
		temp->roll=rol;
		strcpy(temp->name,a);
		temp->mark=marks;
		temp->nxt=NULL;
		if(*ptr==0)
		{
			temp->nxt=*ptr;
			*ptr=temp;
		}
		else
		{
			ST *last=*ptr;
		      	while(last->nxt!=0)
				last=last->nxt;
		      	temp->nxt=last->nxt;
			last->nxt=temp;
		}
	}
}*/
