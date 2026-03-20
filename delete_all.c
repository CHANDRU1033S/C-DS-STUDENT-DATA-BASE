#include<stdio.h>
#include<stdlib.h>
#include "header.h"
void delete_all(struct st**ptr)
{
	struct st*temp;
	while(*ptr!=0)
	{
		temp=*ptr;
		*ptr=temp->next;
		free(temp);
	}
	printf("all nodes are deleted succcessfullt...!\n");
}


