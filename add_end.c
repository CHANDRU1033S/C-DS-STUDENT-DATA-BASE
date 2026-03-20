#include <stdio.h>
#include <stdlib.h>
#include "header.h"
void add_new_record(struct st** ptr)
{
	//static int next_roll = 1;
    struct st* temp = (struct st*) malloc(sizeof(struct st));
      //temp->roll = next_roll++;
    printf("Enter name: ");
    scanf("%s", temp->name);
    printf("Enter marks: ");
    scanf("%f", &temp->marks);
    temp->next = NULL;
    if((*ptr == NULL)||((*ptr)->roll!=1)) 
    {
	 temp->next=*ptr;
        *ptr = temp;

	temp->roll=1;
    }
    else 
   {
	   struct st*last=*ptr;
       while((last->next!=NULL)&&((last->next->roll - last->roll)==1))
            last = last->next;
	temp->roll=last->roll+1;

        temp->next=last->next;
        last->next = temp;
    }
}
void show_the_list(struct st* ptr)
{
	if(ptr==NULL)
	{
		printf("nothing to print\n");
		return;
	}
    while(ptr != NULL)
    {
        printf("print the Student Records:\n");
        printf("%d,%s,%f\n", ptr->roll, ptr->name, ptr->marks);
        ptr = ptr->next;
    }
}
