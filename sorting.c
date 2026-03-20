#include <stdio.h>
#include <string.h>
#include<stdlib.h>
#include"header.h"

void sort_the_list(struct st* head)
{
    if (!head) return;
    char last_printed[50];
    last_printed[0] = '\0';
    while (1)
    {
        struct st* min_node = NULL;
        for (struct st* ptr = head; ptr != NULL; ptr = ptr->next) {
            if (last_printed[0] == '\0' || strcmp(ptr->name, last_printed) > 0) {
                if (!min_node || strcmp(ptr->name, min_node->name) < 0) {
                    min_node = ptr;
                }
            }
        }

        if (!min_node) break; 
        printf("Roll: %d, Name: %s, Marks: %.2f\n",
               min_node->roll, min_node->name, min_node->marks);
        strcpy(last_printed, min_node->name);
    }
}

