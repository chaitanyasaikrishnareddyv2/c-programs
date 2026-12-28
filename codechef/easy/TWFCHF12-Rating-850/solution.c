#include <stdio.h>

struct Student {
    char name[30];
    int marks;
};

int main() {
   
   struct Student Students[5];
   
   // Input student details
    for (int i = 0 ; i < 5 ; i++)
    {
        scanf("%s %d",Students[i].name,&Students[i].marks);
    }
   
    printf("Students scoring more than 75:\n");
    
    // Print names of students with marks > 75
    for (int i = 0 ; i < 5 ; i++)
    {
        if (Students[i].marks>75)
        {
            printf("%s\n",Students[i].name);
        }
    }
    
    return 0;
}
