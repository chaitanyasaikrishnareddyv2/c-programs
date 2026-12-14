#include<stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int temp,i = 0;
    printf("Enter a string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")] = '\0';
    for( i=0;i<strlen(str)/2;i++)
    {
        temp = str[i];
        str[i] = str[strlen(str)-i-1];
        str[strlen(str)-i-1] = temp;
}
    printf("The reversed string is: %s",str);
    return 0;
}