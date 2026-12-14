#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main()
{
    char str[100],pstr[100];
    int temp,i = 0;
    printf("Enter a string: ");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")] = '\0';
    for( i=0;i<strlen(str);i++)
    {
        str[i] = tolower(str[i]);
    }
     strcpy(pstr,str);
    for( i=0;i<strlen(str)/2;i++)
    {
        temp = str[i];
        str[i] = str[strlen(str)-i-1];
        str[strlen(str)-i-1] = temp;
}
   if(strcmp(str,pstr)==0)
   {
    printf("The string is a palindrome.");
   }
   else
   {
    printf("The string is not a palindrome.");
   }
    return 0;
}