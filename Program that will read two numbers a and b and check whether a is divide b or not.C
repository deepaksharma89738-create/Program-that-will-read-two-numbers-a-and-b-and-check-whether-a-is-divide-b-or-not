/*Program 12 that will read two numbers a and b and check whether a is divide b or not*/
#include <stdio.h>
    int main() 
    {
        int a, b;
        printf("Enter two numbers a and b\n");
        scanf("%d%d", &a, &b);
        if (b % a == 0) 
        {
            printf("a divides b\n");
        } 
        else 
        {
            printf("a does not divide b\n");
        }
        return 0;
    }