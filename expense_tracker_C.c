
#include <stdio.h>

struct Expense {
    float amount;
    char category[30];
    char description[100];
};

struct Expense expenses[100];
int count = 0;

void addExpense() {
    if (count >= 100) {
        printf("Expense limit reached!\n");
        return;
    }

    printf("Enter amount: ");
    scanf("%f", &expenses[count].amount);

    printf("Enter category: ");
    scanf("%29s", expenses[count].category);

    printf("Enter description: ");
    scanf(" %99[^\n]", expenses[count].description);

    count++;

    printf("Expense added successfully!\n");
}

void viewExpenses() {
    if (count == 0) {
        printf("No expenses recorded.\n");
        return;
    }

    printf("\n----- EXPENSE LOG -----\n");
int i;
    for (i = 0; i < count; i++) {
        printf("\nAmount: Rs. %.2f", expenses[i].amount);
        printf("\nCategory: %s", expenses[i].category);
        printf("\nDescription: %s\n", expenses[i].description);
    }
}

void totalExpenses() {
    float total = 0;
    int i;

    for (i = 0; i < count; i++) {
        total += expenses[i].amount;
    }

    printf("Total expenses: Rs. %.2f\n", total);
}

int main() {
    int choice;

    do {
        printf("\n===== EXPENSE TRACKER =====\n");
        printf("1. Add Expense\n");
        printf("2. View Expenses\n");
        printf("3. Total Expenses\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addExpense();
                break;

            case 2:
                viewExpenses();
                break;

            case 3:
                totalExpenses();
                break;

            case 4:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}

