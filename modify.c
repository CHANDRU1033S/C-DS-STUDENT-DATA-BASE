#include<stdio.h>
#include<stdlib.h>
#include"header.h"
#include <string.h>
void modify(struct st **ptr)
{
    int choice;
    printf("Modify by:\n1) Roll Number\n2) Name\nEnter your choice: ");
    scanf("%d", &choice);
      
    struct st *temp = *ptr;
    if (choice == 1) {
        int roll_no;
        printf("Enter the roll number to modify: ");
        scanf("%d", &roll_no);

        while (temp != NULL) {
            if (temp->roll == roll_no) {
                printf("Record found: Roll: %d, Name: %s, Marks: %f\n",
                       temp->roll, temp->name, temp->marks);

            //    printf("Enter new roll number: ");
              //  scanf("%d", &temp->roll);
                 goto label;
                printf("Enter new name: ");
                scanf(" %[^\n]", temp->name);  
                printf("Enter new marks: ");
                scanf("%f", &temp->marks);

                printf("Record modified successfully!\n");
                return;
            }
            temp = temp->next;
        }
        printf("Roll number not found.\n");
    }
    else if (choice == 2) {
        char name[50];
        printf("Enter the name to modify: ");
        scanf(" %[^\n]", name); 

        while (temp != NULL) {
            if (strcmp(temp->name, name) == 0) {
                printf("Record found: Roll: %d, Name: %s, Marks: %.2f\n",
                       temp->roll, temp->name, temp->marks);
		int choice;
                label:
			printf("1-roll|2-name|3-marks\n");
		        scanf("%d",&choice);
			if(choice==1)
			{
                printf("Enter new roll number: ");
                scanf("%d", &temp->roll);
			}
			if(choice==2)
			{
                printf("Enter new name: ");
                scanf(" %[^\n]", temp->name);
			}
			if(choice==3)
			{
                printf("Enter new marks: ");
                scanf("%f", &temp->marks);
			}
                printf("Record modified successfully!\n");
                return;
            }
            temp = temp->next;
        }
        printf("Name not found.\n");
    }
    else {
        printf("Invalid choice.\n");
    }
}

