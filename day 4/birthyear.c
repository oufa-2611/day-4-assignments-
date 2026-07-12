#include <stdio.h>

int main()
 {
    char name[50];
    int age=0;
    int current_year = 2026;
       
do{ 
             printf("Enter name (or 'e' to exit): ");
            scanf("%s", name);
             if (name[0] == 'e' || name[0] == 'E')
             {
             printf("Exiting program.\n");
             }
             printf("Enter age: ");
        scanf("%d", &age);
        int birth_year = current_year - age;
        printf("%s born in %d\n\n", name, birth_year);
            
        }
    
    while(name[0] != 'e' && name[0] != 'E');

    return 0;
    }