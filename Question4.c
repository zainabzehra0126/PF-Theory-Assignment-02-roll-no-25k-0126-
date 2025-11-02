#include <stdio.h>

#define MAX 10

int stack[MAX];
int top = -1;

void Push(int stack[], int Max);
void Pop(int stack[]);
void Peek(int stack[]);
void Display(int stack[]);

int main() {
    int choice;

    do {
        printf("\n====== Stack Menu ======\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                Push(stack, MAX);
                break;
            case 2:
                Pop(stack);
                break;
            case 3:
                Peek(stack);
                break;
            case 4:
                Display(stack);
                break;
            case 5:
                printf("Exiting system\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 5);

    return 0;
}

void Push(int stack[], int Max) {
    if (top >= Max - 1) {
        printf("The Stack is full\n");
    } else {
        int num;
        printf("Enter the number you want to store:\n");
        scanf("%d", &num);
        top++;
        stack[top] = num;
        printf("The value %d is pushed successfully\n", num);
    }
}

void Pop(int stack[]) {
    if (top == -1) {
        printf("The Stack is empty\n");
    } else {
        int value = stack[top];
        printf("Value %d popped successfully\n", value);
        stack[top] = 0;
        top--;
    }
}

void Peek(int stack[]) {
    if (top == -1) {
        printf("The Stack is empty\n");
    } else {
        printf("The value on top of the stack is %d\n", stack[top]);
    }
}

void Display(int stack[]) {
    if (top == -1) {
        printf("The Stack is empty\n");
    } else {
        printf("Stack elements:\n");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
        }
    }
}

