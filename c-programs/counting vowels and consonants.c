#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char str[100];
    int v=0,c=0;
    printf("Enter a string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")] = '\0';
    for(int i=0;i<strlen(str);i++)
    {
        str[i] = tolower(str[i]);
        if (str[i] == 'a'||str[i] == 'e'||str[i] == 'i'||str[i] == 'o'||str[i] == 'u')
        {
            v++;
        }
        else if(isalpha(str[i]))
        {
            c++;
        }
    }
    printf("Number of vowels: %d\n", v);
    printf("Number of consonants: %d\n", c);

    return 0;
}