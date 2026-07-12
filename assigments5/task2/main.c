#include <stdio.h>
#include "modify.h"
int main()
{
    char word[100];

    printf("Enter a single word: ");
    scanf("%s", word);

    modifyString(word);

    printf("Modified string: %s\n", word);

    return 0;
}
