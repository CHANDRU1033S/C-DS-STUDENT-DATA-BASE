#include<stdio.h>
#include<stdlib.h>
#include"header.h"
void save(struct st*ptr)
{
	FILE*fp=fopen("saveme.txt","w+");
	if(fp==NULL)
	{
		printf("file does not existed\n");
		return;
	}
	printf("printing the student data\n");
	while(ptr!=0)
	{
		fprintf(fp,"%d %s %f\n",ptr->roll,ptr->name,ptr->marks);
		ptr=ptr->next;
	}
	fclose(fp);
	printf("student data base saved successfully in file\n");
}
