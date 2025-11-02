#include <stdio.h>

int main()
{
    char str[100];
    int i;

    printf("Enter a string (with letters, numbers, symbols): ");
    scanf("%[^\n]", str);

    printf("String without numbers: ");

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= '0' && str[i] <= '9')
        {
            continue;
        }
        printf("%c", str[i]);
    }

    return 0;
}
