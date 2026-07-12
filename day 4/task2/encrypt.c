#include <stdio.h>
void encryptMessage(char message[], int key) {
    int i = 0;
    while (message[i] != '\0') {
        char ch = message[i];
        if (ch >= 'A' && ch <= 'Z') {
            message[i] = ((ch - 'A' + key) % 26) + 'A';
        }
        else if (ch >= 'a' && ch <= 'z') {
            message[i] = ((ch - 'a' + key) % 26) + 'a';
        }
        i++;
    }
}
