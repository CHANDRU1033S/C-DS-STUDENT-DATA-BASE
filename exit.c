#include<stdio.h>
#include<stdlib.h>
#include"header.h"
void exit_program(struct st*ptr)
{
	int choice;
	printf("enter your choice:1-save|else exit\n");
	scanf("%d",&choice);
	if(choice==1)
	{
	  save(ptr);
	  printf("program save and exit \n");
	  exit(0);

	}

        printf("program is exit\n");
	 exit(0);
}


