#include <stdio.h>

int main() {
   
   // write your code here
   int hour;
   scanf("%d",&hour);
   if (hour >= 6 && hour < 10)
{
    printf("Suggested Meal: Breakfast");
}
else if (hour >= 12 && hour < 15)
{
    printf("Suggested Meal: Lunch");
}
else if (hour >= 19 && hour < 21)
{
    printf("Suggested Meal: Dinner");
}
else
{
    printf("Suggested Meal: Snack or Rest Time");
}
    return 0; 
}
