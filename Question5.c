#include <stdio.h>
#include <string.h>

char message[50];

void stringReversal(char message[]);
void toggle(char message[]);
void EncodeMessage(char message[]);
void DecodeMessage(char message[]);

int main() {
    int choice;
    do {
        printf("Enter:\n");
        printf("1 to Encode Message\n");
        printf("2 to Decode Message\n");
        printf("3 to Exit\n");
        scanf("%d", &choice);
        getchar(); // clear leftover newline

        switch (choice) {
            case 1:
                EncodeMessage(message);
                break;
            case 2:
                DecodeMessage(message);
                break;
            case 3:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid Option\n");
        }
    } while (choice != 3);

    return 0;
}

void stringReversal(char message[]) {
    int length = strlen(message);
    char TempArray[50];
    int j = 0;

    for (int i = length - 1; i >= 0; i--) {
        TempArray[j] = message[i];
        j++;
    }
    TempArray[j] = '\0'; 

    for (int i = 0; i <= length; i++) {
        message[i] = TempArray[i];
    }
}

void toggle(char message[]) {
    int length = strlen(message);
    for (int i = 0; i < length; i++) {
        message[i] = message[i] ^ 36; 
    }
}

void EncodeMessage(char message[]) {
    printf("Enter word:\n");
    getchar(); 
    fgets(message, 50, stdin);
    message[strcspn(message, "\n")] = '\0'; 

    stringReversal(message);
    toggle(message);

    printf("The encoded message is: %s\n", message);
}

void DecodeMessage(char message[]) {
    printf("Enter word:\n");
    getchar();
    fgets(message, 50, stdin);
    message[strcspn(message, "\n")] = '\0'; 

    toggle(message);
    stringReversal(message);

    printf("The decoded message is: %s\n", message);
}

