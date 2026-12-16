#include "header.c"

int main()
{    char ch;
    st *hptr = NULL;
    student_load(&hptr);

    while(1)
    {
              	    
   printf("\n              +--------------------------------------------------+\n"
               "              | STUDENT RECORD MENU (project by V26CE3G3)        |\n"
               "              | A/a : Add New Record                             |\n"
               "              | D/d : Delete a Record                            |\n"
               "              | S/s : Show the List                              |\n"
               "              | M/m : Modify a Record                            |\n"
               "              | V/v : Save                                       |\n"
               "              | T/t : Sort the List                              |\n"
               "              | E/e : Exit                                       |\n"
               "              +--------------------------------------------------+\n"
               "              Enter Your Choice:");


        if (scanf(" %c", &ch) != 1){
		printf("multiple choise not allowed");
            break;
	}

        switch (ch)
        {
            case 'A':
            case 'a':
                student_add(&hptr);
                break;
            case 'D':
            case 'd':
                student_del(&hptr);
                break;
            case 'S':
            case 's':
                student_show(hptr);
                break;
            case 'M':
            case 'm':
                student_mod(&hptr);
                break;
            case 'V':
            case 'v':
                student_save(&hptr);
                break;
            case 'T':
            case 't':
                student_sort(&hptr);
                break;
            case 'E':
            case 'e':
                printf("S/s : Save and Exit\n"
                       "E/e : Exit Without Saving\n\n"
                       "Enter Your Choice:");
                if (scanf(" %c", &ch) != 1)
                    ch = 'e';
                if (ch == 'S' || ch == 's')
                    student_save(&hptr);
                while (hptr)
                {
                    st *temp = hptr->next;
                    free(hptr);
                    hptr = temp;
                }
                return 0;
            default:
                printf("Invalid Choice\n");
        }
    }

    return 0;
}

