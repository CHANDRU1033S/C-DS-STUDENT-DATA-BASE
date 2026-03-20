#include<stdio.h>
#include<stdlib.h>
#include"header.h"
void reverse (struct st*ptr)
{
	if(ptr!=0)
	{
		reverse(ptr->next);
		printf("%d %s %f\n",ptr->roll,ptr->name,ptr->marks);
	}
}
