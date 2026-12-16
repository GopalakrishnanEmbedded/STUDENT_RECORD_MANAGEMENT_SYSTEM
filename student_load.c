#include "header.c"

void student_load(st **hptr)
{
    FILE *file = fopen("Saved_records.txt", "r");
    st record;
    if (file == NULL)
        return;

    int f;
    while ((f = fscanf(file, "%d\t%49[^\t\n]\t%f",&record.roll, record.name,&record.percentage)) == 3)
    {
        st *temp = (st *)malloc(sizeof(st));
        if (temp == NULL)
        {
            printf("Memory allocation failed\n");
            break;
        }
        *temp = record;
        temp->next = NULL;

        if (*hptr == NULL)
            *hptr = temp;
        else
        {
            st *ptr = *hptr;

            while (ptr->next != NULL)
                ptr = ptr->next;

            ptr->next = temp;
        }
    }

    if (f != EOF)
        printf("Invalid data in file; abort to load data\n");
    if (fclose(file) != 0)
        printf("Error while closing FILE\n");
}


