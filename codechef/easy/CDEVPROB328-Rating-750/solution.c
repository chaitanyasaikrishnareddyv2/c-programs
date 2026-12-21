#include <stdio.h>

int main() 
{
     	int expofcooking;
     	int age;
     	int disqualified;
     	scanf("%d",&expofcooking);
     	scanf("%d",&age);
     	scanf("%d",&disqualified);
     	if ((expofcooking>=3 || (expofcooking == 2 && age == 30)) && (age>=25&&age<=40) && !disqualified)
     	{
             printf("You are eligible to prepare a meal!");
     	}
        else
        {
            printf("You are not eligible to prepare a meal.");
        }

}

