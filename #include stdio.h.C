#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char password[100];
    int length, hasUpper, hasLower, hasDigit, hasSpecial;
    int choice;

    // Display rules once at the start
    printf("PASSWORD REQUIREMENTS:\n");
    printf("- Minimum 8 characters\n");
    printf("- At least one Uppercase letter (A-Z)\n");
    printf("- At least one Lowercase letter (a-z)\n");
    printf("- At least one Digit (0-9)\n");
    printf("- At least one Special character (!@#$ etc)\n");

    while (1) {
        hasUpper = hasLower = hasDigit = hasSpecial = 0;

        printf("\nEnter your password: ");
        scanf("%s", password);

        length = strlen(password);

        // Check characters
        for (int i = 0; i < length; i++) {
            if (isupper(password[i]))
                hasUpper = 1;
            else if (islower(password[i]))
                hasLower = 1;
            else if (isdigit(password[i]))
                hasDigit = 1;
            else
                hasSpecial = 1;
        }

        // Strong password
        if (length >= 8 && hasUpper && hasLower && hasDigit && hasSpecial) {
            printf("\nStrong Password 💪\n");

            printf("\nWhat do you want to do?\n");
            printf("1. Enter password again\n");
            printf("2. Exit\n");
            printf("Enter your choice: ");
            scanf("%d", &choice);

            if (choice == 2) {
                printf("Exiting...\n");
                break;
            }
        }
        else {
            printf("\nWeak Password ❌\n");
            printf("Reasons:\n");

            if (length < 8)
                printf("- Minimum length should be 8 characters.\n");
            if (!hasUpper)
                printf("- Add at least one Uppercase letter.\n");
            if (!hasLower)
                printf("- Add at least one Lowercase letter.\n");
            if (!hasDigit)
                printf("- Add at least one Digit.\n");
            if (!hasSpecial)
                printf("- Add at least one Special character.\n");

            printf("\nEnter Again.\n");
        }
    }

    return 0;
}