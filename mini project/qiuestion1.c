#include <stdio.h>

int main() {

    //Amritanshu Chauhan
    //ERP-10176
    //SEC-D
    int choice;
    int num, power, i;
    int result;
    char repeat;

    do {
        
        printf("\n--- MENU ---\n");
        printf("1. Square of a number\n");
        printf("2. Cube of a number\n");
        printf("3. Power of a number\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a number: ");
                scanf("%d", &num);
                result = num * num;
                printf("Square = %d\n", result);
                break;

            case 2:
                printf("Enter a number: ");
                scanf("%d", &num);
                result = num * num * num;
                printf("Cube = %d\n", result);
                break;

            case 3:
                printf("Enter base number: ");
                scanf("%d", &num);
                printf("Enter power: ");
                scanf("%d", &power);

                result = 1;
                for (i = 1; i <= power; i++) {
                    result = result * num;
                }

                printf("Result = %d\n", result);
                break;

            case 4:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }

        printf("\nDo you want to continue? (y/n): ");
        scanf(" %c", &repeat);

    } while (repeat == 'y' || repeat == 'Y');

    return 0;
}




//1. Square of a number
//2. Cube of a number
//3. Power of a number
//4. Exit
//Enter your choice: 1
//Enter a number: 5
//Square = 25

//Do you want to continue? (y/n): y






//1. Square of a number
//2. Cube of a number
//3. Power of a number
//4. Exit
//Enter your choice: 3
//Enter base number: 2
//Enter power: 4
//Result = 16

//Do you want to continue? (y/n): n
