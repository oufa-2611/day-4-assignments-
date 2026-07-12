#include <stdio.h>
#include "encrypt.h"
int main() {
    char message[100];
    int key=0;
    printf("Enter a secret message: ");
    scanf("%s", message);
    printf("Enter encryption key: ");
    scanf("%d", &key);
    encryptMessage(message, key);
    printf("Encrypted message: %s\n", message);
    return 0;
}