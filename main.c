#include <stdio.h>
#include "mylib.h"
#include "arraylib.h"

// #Cp — required comment tag

int main() {
    int choice, num;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Check Armstrong Number\n");
        printf("2. Check Adams Number\n");
        printf("3. Check Prime Palindrome Number\n");
        printf("4. Test Array Library\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 5) break;

        if (choice >= 1 && choice <= 3) {
            printf("Enter a number: ");
            scanf("%d", &num);
        }

        switch (choice) {
        case 1:
            printf("%d is%s an Armstrong number.\n", num, isArmstrong(num) ? "" : " not");
            break;
        case 2:
            printf("%d is%s an Adams number.\n", num, isAdams(num) ? "" : " not");
            break;
        case 3:
            printf("%d is%s a Prime Palindrome number.\n", num, isPrimePalindrome(num) ? "" : " not");
            break;
        case 4: {
            int arr[] = {3, 1, 4, 1, 5};
            int n = 5;
            printf("Array: ");
            displayArray(arr, n);
            printf("Max Index = %d\n", findMaxIndex(arr, n));
            printf("Min Index = %d\n", findMinIndex(arr, n));
            printf("Average = %.2f\n", findAverage(arr, n));
            reverseArray(arr, n);
            printf("Reversed: ");
            displayArray(arr, n);
            sortArray(arr, n);
            printf("Sorted: ");
            displayArray(arr, n);
            printf("Search 4: Index = %d\n", linearSearch(arr, n, 4));
            break;
        }
        default:
            printf("Invalid choice!\n");
        }

    } while (choice != 5);

    printf("Exiting program. Goodbye!\n");
    return 0;
}
