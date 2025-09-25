#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

int array[MAX_SIZE];
int size = 0;

void insertAtBeginning(int value) {
    if (size == MAX_SIZE) {
        printf("Array is full. Cannot insert.\n");
        return;
    }

    // Shift elements to the right
    for (int i = size; i > 0; i--) {
        array[i] = array[i - 1];
    }

    array[0] = value;
    size++;

    printf("Inserted %d at the beginning.\n", value);
}

void insertAtEnd(int value) {
    if (size == MAX_SIZE) {
        printf("Array is full. Cannot insert.\n");
        return;
    }

    array[size] = value;
    size++;

    printf("Inserted %d at the end.\n", value);
}

void display() {
    if (size == 0) {
        printf("Array is empty.\n");
        return;
    }

    printf("Array elements: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n--- Menu ---\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at End\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter value to insert at beginning: ");
                scanf("%d", &value);
                insertAtBeginning(value);
                break;
            case 2:
                printf("Enter value to insert at end: ");
                scanf("%d", &value);
                insertAtEnd(value);
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}

