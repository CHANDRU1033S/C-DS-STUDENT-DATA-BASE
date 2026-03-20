#include <stdio.h>
#include <stdlib.h>
#include "header.h"
struct st* hptr = NULL;
void menu();
int main()
{
    menu();
    return 0;
}
void menu(void)
{
    char op;
    char ch;

    while(1) 
    {
        printf("ENTER A STUDENT MENU\n");
        printf("\t ___________________________________________\n");
        printf("\t|1)A/a-Add new record:                      |\n");
        printf("\t|2)D/d-Delete the node:                     |\n");
        printf("\t|3)S/s-Show the list:                       |\n");
        printf("\t|4)M/m-Modify:                              |\n");
        printf("\t|5)V/v-Save:                                |\n");
        printf("\t|6)E/e-Exit:                                |\n");
        printf("\t|7)T/t-sort the list:                       |\n");
        printf("\t|8)L/l-Delete all                           |\n");
        printf("\t|9)R/r-Reverse                              |\n");
        printf("\t|___________________________________________|\n");

        printf("Enter your option: ");
        scanf(" %c", &op);

        if(op >= 'a' && op <= 'z')  
            op ^= 32;

        switch(op)
        {
            case 'A':do{
        add_new_record(&hptr);
        printf("do you want enter a another student record:\n");
        scanf(" %c",&ch);
          }while(ch=='y'); break;
            case 'D': delete_node(&hptr); break;
            case 'S': show_the_list(hptr); break;
            case 'M': modify(&hptr); break;
            case 'V': save(hptr); break;
            case 'E': exit_program(hptr);break; 
            case 'T': sort_the_list(hptr); break;
            case 'L': delete_all(&hptr); break;
            case 'R': reverse(hptr); break;
            default: printf("Invalid option\n");
        }
    }
}
