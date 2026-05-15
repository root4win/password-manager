#include<stdlib.h>
#include<stdio.h>

int addPassword(char password[], FILE *fptr){
    printf("Saving password..\n");
    fptr = fopen("passwords.txt", "a");
    fprintf(fptr, "%s\n" ,password);

    fclose(fptr);
}



int main() {
    int selectedOptions;
    char userPassword[100];
    FILE *fptr;

    while (selectedOptions != 5) {
        printf("1. Add Passsword\n2. List Passwords\n3. Search Passwords\n4. Deleted Passwords\n5. Exit\n");
        scanf("%d", &selectedOptions);

        switch (selectedOptions)
        {
            case 1:
                printf("Insert the password you want to add: ");
                scanf("%99s", userPassword);
                addPassword(userPassword, fptr);
                break;
            case 2:
                break;
            case 3:
                break;
            case 4:
                break;
            case 5:
                printf("Exiting..");
                break;
            default:
                printf("Select a valid options!");
                break;
        }
    }

    return 0;
}