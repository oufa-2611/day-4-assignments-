#include <stdio.h>
void modifyString(char *str)
{
    int vowelCount = 0;
    char *p = str;

    while (*p != '\0')//null check
    {
        if (*p == 'a' || *p == 'e' || *p == 'i' || *p == 'o' || *p == 'u')
        {
            vowelCount++;// Count lowercase vowels
        }

        if (*p >= 'a' && *p <= 'z')
        {
            *p = *p - 32;// Convert to uppercase
        }

        p++;
    }

    printf("Vowel count: %d\n", vowelCount);
}
