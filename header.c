#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student
{
    int roll;
    char name[50];
    float percentage;
    struct student *next;
} st;


void student_load(st **hptr);
void student_add(st **hptr);
void student_del(st **hptr);
void student_show(st *hptr);
void display_table_start(const char *title);
void display_student_row(st *record);
void display_table_end(void);
void student_mod(st **hptr);
void student_save(st **hptr);
void student_sort(st **hptr);
void student_sort_by_roll(st *head);
void student_sort_by_name(st *head);
void student_sort_by_percentage(st *head);
void student_sort_records(st *head, char choice);

