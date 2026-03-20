#include<stdio.h>
#include<stdlib.h>
#include"header.h"
#include <string.h>
void delete_node(struct st**ptr) 
{
	int choice;
	int roll_no;
	char names[50];
	printf("enter-1 to dlt-roll|enter-2 to dlt name\n");
	scanf("%d",&choice);
	if(choice==1)
	{
		printf("enter a roll number\n");
		scanf("%d",&roll_no);
	struct st*prev=0;
	struct st*temp=*ptr;
	while(temp!=0)
	   {
		if((temp->roll)==roll_no)
		{ printf("\n%d %s %f\n",temp->roll,temp->name,temp->marks);
			printf("are you confirm to delete\n");
			char ch;
			scanf(" %c",&ch);
			if(ch=='y')
			{
			if(temp==*ptr)
				*ptr=temp->next;
			else
				prev->next=temp->next;
			free(temp);
			printf("selected roll number student record is deleted\n");
			return;
			}
			else 
				return;
		}
		else
		{
			prev=temp;
		        temp=temp->next;
	        }
	   }
	      printf("searching roll_no not found\n");
	  
        }

          else if(choice==2)
          {    
	    printf("enter a name to delete\n");
            scanf("%s",names);	  
	    struct st*temp=*ptr;
	    struct st*prev=0;
        while(temp!=0)
           {
                if(strcmp(temp->name,names)==0)
                {
			printf("\n%d %s %f\n",temp->roll,temp->name,temp->marks);
                        printf("are you confirm to delete\n");
                        char ch;
                        scanf(" %c",&ch);
                        if(ch=='y')
                         {
                        if(temp==*ptr)
                                *ptr=temp->next;
                        else
                                prev->next=temp->next;
                        free(temp);
                        printf("selected name number student record is deleted\n");
			return;}
			else 
				return;
                }
                else
		{
                        prev=temp;
                       temp=temp->next;
		}
	}
                printf(" searching names not found..!\n");
	  }

                else
               printf("invalid case..\n!");
}
