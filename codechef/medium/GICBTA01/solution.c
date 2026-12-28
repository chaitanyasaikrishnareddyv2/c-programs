#include <stdio.h>

struct Employee {
    int id;
    int dept_code;
};

int main() {
 
    struct Employee employees[3];
    int i;

    for (i = 0; i < 3; i++) {
        scanf("%d", &employees[i].id);
        scanf("%d", &employees[i].dept_code);
    }

    // --- YOUR LOGIC GOES HERE ---
    for (i = 0 ; i < 3 ; i++)
    {
        if (employees[i].dept_code == 101)
        {
            printf("%d\n",employees[i].id);
        }
    }


    return 0;
}