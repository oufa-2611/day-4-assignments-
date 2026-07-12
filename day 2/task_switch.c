#include<stdio.h>
int main()
{
    char letter;
    printf("please enter a letter");
    scanf("%c",&letter);
    switch(letter)
    {
        case('a|A'):
        printf("your letter is a vowel");
        break;
        case('e|E'):
        printf("your letter is a vowel");
        break;
        case('i|I'):
        printf("your letter is a vowel");
        break;
        case('o|O'):
        printf("your letter is a vowel");
        break;
        case('u|U'):
        printf("your letter is a vowel");
        break;
        default:
        printf("consonant");
        break;
    }    
    
}