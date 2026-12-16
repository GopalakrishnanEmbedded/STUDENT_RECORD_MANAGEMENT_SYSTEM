#include "header.c"

void student_save(st **hptr)
{
    FILE *file = fopen("Saved_records.txt", "w");
    if (file == NULL)
    {
        printf("Unable to open FILE to save\n");
        return;
    }

    int saved = 1;
    for (st *ptr = *hptr; ptr; ptr = ptr->next)
    {
        if (fprintf(file, "%d\t%s\t%f\n",ptr->roll, ptr->name, ptr->percentage) < 0)
        {
            saved = 0;
            break;
        }
    }

    if (fclose(file) != 0)
        saved = 0;

    if (!saved)
    {
        printf("Error while saving \n");
        return;
    }

    printf("Records saved as Saved_records.txt\n");
}


