#include <stdio.h>
#include <stdlib.h>

struct st
{
    int roll;
    char name[50];
    float marks;
    struct st* next;
};

extern struct st* hptr;

void menu(void);
void add_new_record(struct st**);
void delete_node(struct st**);
void show_the_list(struct st*);
void modify(struct st**);
void save(struct st*);
void sort_the_list(struct st*);
void delete_all(struct st**);
void reverse(struct st*);
void exit_program(struct st*);
