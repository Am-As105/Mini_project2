#include <stdio.h>

int str_len(char *str)
{
    int i = 0;
    while (str[i])
        i++;
    return i;
}

int main()
{
    char str[] = "YOUCODE";
    int len = str_len(str);
    char Guest[len + 1];
    int i = 0;
    int j = 15;
    int k = 0;
    int found;

    while (i < j)
    {
        printf("Devine une lettre du mot  :");
        scanf(" %c", &Guest[i]);

        found = 0; 

        while (str[k])
        {
            if (str[k] == Guest[i])
            {
                printf("Good keep Going \n");
                found = 1; 
                len--;
                break;
            }
            k++;
        }
        if (found == 0)
        {
            printf("Erreur non trouvee Tentatives restantes\n");
        }

        if (len == 0)
        {
            printf("Bien joue, vous avez completE le mot\n");
            return 0;
        }

        i++;
    }

    printf("Game Over thank you\n");
    return 0;
}