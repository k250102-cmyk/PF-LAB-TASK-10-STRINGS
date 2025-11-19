#include <stdio.h>
#include <ctype.h>

void encryptMessage(const char *message, char *encryptedMessage, int shift);

int main() {
    char message[100];
    char encryptedMessage[100];

    printf("Enter a message to encrypt: ");
    fgets(message, sizeof(message), stdin);
    message[strcspn(message, "\n")] = 0; // Remove newline

    encryptMessage(message, encryptedMessage, 3); // Shift by 3 positions

    printf("Original Message: %s\n", message);
    printf("Encrypted Message: %s\n", encryptedMessage);

    return 0;
}

void encryptMessage(const char *message, char *encryptedMessage, int shift) {
    int i = 0;
    while (message[i]) {
        char c = message[i];
        if (isalpha(c)) {
            char base = islower(c) ? 'a' : 'A';
            // Shift the character, wrapping around the alphabet if needed
            encryptedMessage[i] = (c - base + shift) % 26 + base;
        } else {
            // Non-letter characters remain unchanged
            encryptedMessage[i] = c;
        }
        i++;
    }
    encryptedMessage[i] = '\0'; // Null-terminate the encrypted message
}


