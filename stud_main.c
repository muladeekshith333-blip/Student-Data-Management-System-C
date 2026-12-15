#include"student.h"

int main()
{
    SLL *headptr = NULL;
    char choice, op;

    load_record(&headptr);

    while(1)
    {
        printf("\n******** STUDENT RECORD MENU ********\n");
        printf("a/A : Add new record\n");
        printf("d/D : Delete a record\n");
        printf("s/S : Show the list\n");
        printf("m/M : Modify a record\n");
        printf("v/V : Save records\n");
        printf("e/E : Exit\n");
        printf("t/T : Sort the list\n");
        printf("l/L : Delete all records\n");
        printf("r/R : Reverse the list\n");

        printf("Enter your choice: ");
        scanf(" %c", &choice);

        switch(choice)
        {
            case 'a':
            case 'A':
                add_record(&headptr);
                break;

            case 'd':
            case 'D':
                delete_record(&headptr);
                break;

            case 's':
            case 'S':
                show_record(headptr);
                break;

            case 'm':
            case 'M':
                modify_record(headptr);
                break;

            case 'v':
            case 'V':
                save_record(headptr);
                break;

            case 't':
            case 'T':
                sort_record(&headptr);
                break;

            case 'l':
            case 'L':
                delete_all(&headptr);
                break;

            case 'r':
            case 'R':
                reverse_record(&headptr);
                break;

            case 'e':
            case 'E':
                printf("S/s : Save and exit\n");
                printf("E/e : Exit without saving\n");
                printf("Enter choice: ");
                scanf(" %c", &op);

                if(op == 's' || op == 'S')
                    save_record(headptr);
                else if(op != 'e' && op != 'E')
                {
                    printf("Invalid choice\n");
                    break;
                }

                free_list(&headptr);
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}

