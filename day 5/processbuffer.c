#include <stdio.h>
void processBuffer(char *buffer, size_t size)
{
    char *end = buffer + size;
    char *ptr = buffer;
    int toggle = 0;

    while (ptr < end) {
        if (toggle) {
            *ptr = *ptr * 2;
        }
        toggle = !toggle;
        ptr++;
    }
}