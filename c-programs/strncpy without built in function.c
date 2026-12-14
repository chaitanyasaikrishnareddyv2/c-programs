#include<stdio.h>
#include<string.h>
int main()
{
    char str[100],cstr[100];
    int i=0,n;
    printf("Enter a String: ");
   scanf("%s",str);
   printf("upto how many characters you want to copy: ");
   scanf("%d",&n);
   for ( i=0;i<n && str[i]!='\0';i++)
   {
       cstr[i] = str[i];
   }
   cstr[i] = '\0';
   printf("Copied String: %s",cstr);
   return 0;
}