#include<stdio.h>
#include<string.h>
int main()
{
    int found = -1;
char t[100],p[100];
printf("Enter the text: ");
scanf("%s",t);
printf("Enter the pattern: ");
scanf("%s",p);
for(int i=0;i<strlen(t);i++)
{
for(int j=0;j<strlen(p);j++)
{
    if(t[i+j]!=p[j])
    {
        break;
    }
    if(j==strlen(p)-1)
    {
        found = i;
        break;
    }
    
}
}
printf("%d",found);
return 0;
}