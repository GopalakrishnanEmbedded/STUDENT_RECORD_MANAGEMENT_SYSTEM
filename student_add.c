#include "header.c"

void student_add(st **hptr)
{
    char choice;

    do
    {
        st *temp = (st *)malloc(sizeof(st));
        if (!temp)
        {
            printf("Memory allocation failed\n");
            return;
        }

        temp->roll = 1;
        int used;
        do
        {
            used = 0;
            for (st *ptr = *hptr; ptr; ptr = ptr->next)
            {
                if (ptr->roll == temp->roll)
                {
                    temp->roll++;
                    used = 1;
                    break;
                }
            }
        } while (used);

        printf("Enter Name: ");
        if (scanf(" %49[^\n]", temp->name) != 1)
        {
            free(temp);
            printf("Invalid name\n");
            return;
        }
        printf("Enter Percentage: ");
        if (scanf("%f", &temp->percentage) != 1)
        {
            free(temp);
            printf("Invalid percentage\n");
            return;
        }
        temp->next = NULL;

        if (*hptr == NULL)
            *hptr = temp;
        else
        {
            st *ptr = *hptr;
            while (ptr->next)
                ptr = ptr->next;
            ptr->next = temp;
        }

        printf("successfully Record added\n");
        printf("Do you want to create another record? (y/n): ");
        if (scanf(" %c", &choice) != 1)
            return;
        if (choice != 'y' && choice != 'Y' &&
            choice != 'n' && choice != 'N')
        {
            printf("Invalid choice; returning back to Home\n");
            return;
        }
    } while (choice == 'y' || choice == 'Y');
}


