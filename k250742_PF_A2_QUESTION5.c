#include <stdio.h>
void encodeMessage(char message[]) {
    int len = 0;
     while (message[len] != '\0') {
        len++;
    }
    int start = 0, end = len - 1;
    while (start < end) {
        char temp = message[start];
        message[start] = message[end];
        message[end] = temp;
        start++;
        end--;
    }
    for (int i = 0; i < len; i++) {
        message[i] = message[i] ^ ((1 << 1) | (1 << 4));
    }

    printf("Encoded message: %s\n", message);
}
void decodeMessage(char message[]) {
    int len = 0;

    while (message[len] != '\0') {
        len++;
    }
    for (int i = 0; i < len; i++) {
        message[i] = message[i] ^ ((1 << 1) | (1 << 4));
    }
    int start = 0, end = len - 1;
    while (start < end) {
        char temp = message[start];
        message[start] = message[end];
        message[end] = temp;
        start++;
        end--;
    }

    printf("Decoded message: %s\n", message);
}

int main() {
    char message[100];
    int choice;

    while (1) {
        printf("Menu:\n");
        printf("1. Encode Message\n");
        printf("2. Decode Message\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
       char dummy;
       while ((dummy = getchar()) != '\n' && dummy != EOF);
       if (choice == 1) {
    printf("Enter message to encode: ");
    int i = 0;
    char c;
    while ((c = getchar()) != '\n' && i < 99) {
        message[i++] = c;
    }
    message[i] = '\0';
    encodeMessage(message);
} 
else if (choice == 2) {
    printf("Enter message to decode: ");
    int i = 0;
    char c;
    while ((c = getchar()) != '\n' && i < 99) {
        message[i++] = c;
    }
    message[i] = '\0';
    decodeMessage(message);
} 
        else if (choice == 3) {
            printf("Exiting program...\n");
            break;
        } 
        else {
            printf("Invalid choice!\n");
        }
    }

    return 0;
}
